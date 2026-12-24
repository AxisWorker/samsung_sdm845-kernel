# Zryth patches

No source patches are applied by the Zryth workflow at this time. The
BakaSU manual hooks are inserted by the workflow's idempotent patcher
step, which fails loudly if an anchor does not match this tree.

PR #1's patches were assessed against the `main` tree:

- `skater-cmdline-build-fix.patch` — not needed. It fixes a duplicated,
  broken `fs/proc/cmdline.c` in the pinned Skater source; `main`
  already uses `saved_command_line` correctly.
- `restore-frequency-limits.patch` — not needed. It restores CPU/devfreq
  frequency limits that the Skater source had zeroed; `main` already
  assigns `handle->min/max` and `devfreq->min_freq/max_freq` correctly.
- `g9600-kernel-link-fixes.patch` — not applied. It adds a real
  `path_umount()` to `fs/namespace.c`, which `main` lacks, but BakaSU
  ships a weak `path_umount()` fallback for kernels older than 5.9, so
  the link does not require it. Adding the strong implementation is a
  separate change to evaluate after the first successful build, not
  something to mix into the hook fix.
- KernelSU-Next preinit/UAPI patches — not applicable. They patch the
  KernelSU-Next source, not this tree, and Zryth integrates BakaSU.

If a future build proves one of these is needed on `main`, add the
patch file here and apply it in the workflow with `git apply --check`
first, so a context mismatch fails the build instead of being skipped.

## perflog/ologk header (run #3 link failure)

Run #3 passed the BakaSU manual-hook checker and compiled, then failed
at the final `vmlinux` link with `undefined symbol: perflog`
(referenced from `block/genhd.c` `iomon_store` via `ologk(...)` and
from `drivers/cpufreq/cpufreq.c` `cpufreq_set_policy`).

This is not a missing CONFIG. `perflog()` is defined in
`drivers/kperfmon/kperfmon.c`, but `drivers/kperfmon/Makefile` only
builds it inside a full Android tree (it requires
`../../system/core/liblog/include/log/perflog.h`). Standalone, it
builds the empty `ologk.o` stub and copies the dummy header
`drivers/kperfmon/ologk.h` — where `perflog(...)`/`ologk(...)` are
no-op macros — over `include/linux/ologk.h` as a Makefile-parse side
effect. The shipped `include/linux/ologk.h` is the real header
(`ologk(...)` expands to `perflog(...)`, declared `extern`), so if
the parallel build compiles the call sites before that copy happens,
the objects reference a `perflog` symbol that nothing defines.

The workflow therefore preinstalls the dummy header before any `make`
invocation and verifies the no-op macros are in place — the same
approach as PR #1's "Preinstall REL11 perflog compatibility header
before parallel build" commit. No source patch is needed; Samsung
perflog logging is simply compiled out in standalone builds, which is
what the tree's own Makefile intends outside an Android tree.
