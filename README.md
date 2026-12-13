# Sydrava Kernel

![Sydrava icon](sydravaicon.svg)

Sydrava is a custom kernel project for the Snapdragon Samsung Galaxy S9 **SM-G9600**. The first target is an Android 16 GSI using the device's compatible vendor base. This is a development preview, not a release.

> **No flashable build is available. Do not flash CI artifacts.** The current build is still being debugged, and boot, radio, recovery, root, and GSI compatibility have not been validated on a device.

## Scope

- Device: Samsung Galaxy S9 Snapdragon, **SM-G9600** (`starqlte_chn_open`). Other S9 variants are outside the current test scope.
- Kernel base under evaluation: [TheSkater187/samsung_sdm845-kernel](https://github.com/TheSkater187/samsung_sdm845-kernel), which is based on [Andrey0800770/samsung_sdm845-kernel](https://github.com/Andrey0800770/samsung_sdm845-kernel).
- Root integration under evaluation: [KernelSU-Next legacy](https://github.com/KernelSU-Next/KernelSU-Next/tree/legacy) with manual hooks for Linux 4.9.
- SuSFS and conservative clock changes are planned, but have not been integrated and validated yet.

Android 10–17 support, the original KernelSU manager, KowSU, and any particular GSI are **not confirmed**. Compatibility will be stated per tested build, not inferred from the kernel version.

## Development status

The [draft pull request](https://github.com/AxisWorker/samsung_sdm845-kernel/pull/1) contains the reproducible build workflow and integration patches. CI has exposed source and link errors; a successful image build and device boot are still required. The raw `Image.gz-dtb` produced by CI, when available, is an inspection artifact rather than an install package.

## Before a release

The release page and XDA thread will include a verified download, SHA-256 checksum, supported firmware/vendor and ROM matrix, installation and rollback steps, changelog, source revision, and device test results. Until those exist, there are no installation instructions.

## Credits and source

Sydrava builds on the work of [Andrey0800770](https://github.com/Andrey0800770/samsung_sdm845-kernel), [TheSkater187](https://github.com/TheSkater187/samsung_sdm845-kernel), [KernelSU-Next](https://github.com/KernelSU-Next/KernelSU-Next), and the respective upstream kernel contributors. Third-party components retain their own licenses and attribution. The Linux kernel source is distributed under GPL-2.0; see [COPYING](https://github.com/AxisWorker/samsung_sdm845-kernel/blob/g9600-kernel-refresh/COPYING).

## XDA

An [XDA thread draft](XDA_THREAD_DRAFT.md) is maintained with release fields left clearly pending. It should be published only after a flashable build and the stated device checks are complete.

