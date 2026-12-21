# [KERNEL][SM-G9600][WIP] Sydrava Kernel — Snapdragon Galaxy S9

**Status: development draft. No download or installable build yet. Do not publish this as a release thread.**

Sydrava is a custom kernel project for the Snapdragon Samsung Galaxy S9 SM-G9600. Its initial goal is a stable base for a compatible Android 16 GSI, with KernelSU-Next legacy integration. SuSFS and conservative clock tuning remain planned work.

## Compatibility

| Item | Status |
| --- | --- |
| SM-G9600 (`starqlte_chn_open`) | Build target selected; device boot untested |
| G9600ZHU9FUG2 firmware/vendor base | User-reported base; combination untested |
| Android 16 GSI | Intended target; untested |
| Android 10–17 | Unverified |
| KernelSU-Next manager | Integration in progress; root untested |
| Original KernelSU manager / KowSU | Unverified |

Do not use this build on Exynos S9 or other Snapdragon S9 variants without variant-specific validation.

## Features under development

- Linux 4.9 source based on TheSkater187's SDM845 tree.
- KernelSU-Next legacy manual hooks for this non-GKI kernel.
- SuSFS integration and conservative clock tuning, subject to build and device tests.

No performance, battery, or temperature improvement is claimed before measurement.

## Release information — complete after testing

- **Download:** pending
- **SHA-256:** pending
- **Source commit:** pending
- **Supported ROM/GSI and vendor build:** pending
- **Recovery/boot image packaging:** pending
- **Installation instructions:** pending
- **Rollback procedure:** pending
- **Boot, root, Wi-Fi, cellular, camera, storage, thermal tests:** pending
- **Known issues:** pending
- **Changelog:** pending

## Source and credits

- [Sydrava working branch](https://github.com/AxisWorker/samsung_sdm845-kernel/tree/g9600-kernel-refresh) and [draft PR](https://github.com/AxisWorker/samsung_sdm845-kernel/pull/1)
- [Andrey0800770's SDM845 kernel](https://github.com/Andrey0800770/samsung_sdm845-kernel)
- [TheSkater187's SDM845 kernel](https://github.com/TheSkater187/samsung_sdm845-kernel)
- [KernelSU-Next](https://github.com/KernelSU-Next/KernelSU-Next)
- SuSFS project attribution and exact revision: pending integration

The kernel source's GPL-2.0 license is in [COPYING](https://github.com/AxisWorker/samsung_sdm845-kernel/blob/g9600-kernel-refresh/COPYING).

