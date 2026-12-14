# Sydrava Kernel

![Sydrava icon](sydravaicon.svg)

Sydrava is a custom kernel project for the Snapdragon Samsung Galaxy S9 **SM-G9600**. The first target is an Android 16 GSI using the device's compatible vendor base. This is a development preview, not a release.

> **Do not install the v1 test ZIP.** A user on LunarisOS 3.14 / Android 16 reported a slow, sluggish boot and KernelSU-Next showing `Unsupported | Not integrated`. A corrected build is in progress; no release has passed device validation.

## Scope

- Device: Samsung Galaxy S9 Snapdragon, **SM-G9600** (`starqlte_chn_open`). Other S9 variants are outside the current test scope.
- Kernel base under evaluation: [TheSkater187/samsung_sdm845-kernel](https://github.com/TheSkater187/samsung_sdm845-kernel), which is based on [Andrey0800770/samsung_sdm845-kernel](https://github.com/Andrey0800770/samsung_sdm845-kernel).
- Root integration under evaluation: [KernelSU-Next legacy](https://github.com/KernelSU-Next/KernelSU-Next/tree/legacy) with manual hooks for Linux 4.9.
- SuSFS and conservative clock changes are planned, but have not been integrated and validated yet.

Android 10–17 support, the original KernelSU manager, KowSU, and any particular GSI are **not confirmed**. Compatibility will be stated per tested build, not inferred from the kernel version.

## Development status

The [draft pull request](https://github.com/AxisWorker/samsung_sdm845-kernel/pull/1) contains the reproducible build workflow and integration patches. CI built an `Image.gz-dtb` and packaged a v1 test ZIP. The user reported a slow, sluggish boot and missing KernelSU-Next integration on LunarisOS 3.14. That ZIP is withdrawn from testing; the linked artifact remains only for debugging. The next build adds the KernelSU preinit runner and an explicit `-Sydrava` version marker. SuSFS is not yet integrated.

## Before a release

The release page and XDA thread will include a verified download, SHA-256 checksum, supported firmware/vendor and ROM matrix, installation and rollback steps, changelog, source revision, and device test results. Before testing the development ZIP, back up the current boot partition in TWRP and keep a way to restore it. The user reports an Android 16 GSI is installed, but its exact image and runtime compatibility are not yet verified.

## Credits and source

Sydrava builds on the work of [Andrey0800770](https://github.com/Andrey0800770/samsung_sdm845-kernel), [TheSkater187](https://github.com/TheSkater187/samsung_sdm845-kernel), [KernelSU-Next](https://github.com/KernelSU-Next/KernelSU-Next), and the respective upstream kernel contributors. Third-party components retain their own licenses and attribution. The Linux kernel source is distributed under GPL-2.0; see [COPYING](https://github.com/AxisWorker/samsung_sdm845-kernel/blob/g9600-kernel-refresh/COPYING).

## XDA

An [XDA thread draft](XDA_THREAD_DRAFT.md) is maintained with release fields left clearly pending. It should be published only after a flashable build and the stated device checks are complete.

