#!/bin/bash

export ARCH=arm64
export PLATFORM_VERSION=12
export ANDROID_MAJOR_VERSION=s
export CONFIG_SECTION_MISMATCH_WARN_ONLY=y

KCONFIG_CONFIG=.config scripts/kconfig/merge_config.sh -m arch/arm64/configs/exynos9810_defconfig arch/arm64/configs/r7_defconfig
make ARCH=arm64 olddefconfig
make ARCH=arm64 -j16
