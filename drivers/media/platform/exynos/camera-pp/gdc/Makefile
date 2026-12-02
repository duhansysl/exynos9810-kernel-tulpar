#
# Copyright (c) 2016 Samsung Electronics Co., Ltd.
#		http://www.samsung.com
#
# Licensed under GPLv2
#

gdc-objs := camerapp-gdc-core.o \
		camerapp-gdc-grid.o

obj-$(CONFIG_VIDEO_EXYNOS_CAMREA_POSTPROCESS_GDC)	+= gdc.o
obj-$(CONFIG_CAMERA_PP_GDC_V1_0_0_OBJ)	+= camerapp-hw-api-gdc-v100.o
obj-$(CONFIG_CAMERA_PP_GDC_V2_0_0_OBJ)	+= camerapp-hw-api-gdc-v200.o

ccflags-y += -Idrivers/media/platform/exynos/camera-pp/
ifeq ($(CONFIG_MACH_EXYNOS9810_R7), y)
ccflags-y += -Idrivers/media/platform/exynos/fimc-is2_n10l/include
else
ccflags-y += -Idrivers/media/platform/exynos/fimc-is2/include
endif
