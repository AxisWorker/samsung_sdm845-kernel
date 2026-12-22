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
