# drivers/samsung/Makefile
#
# Copyright (c) 2010-2019 Samsung Electronics Co., Ltd.
#		http://www.samsung.com/
#
# Licensed under GPLv2

obj-y				:=
obj-m				:=
obj-n				:=
obj-				:=

ifeq ($(CONFIG_MACH_EXYNOS9810_R7),y)
obj-$(CONFIG_SEC_DEBUG)		+= debug_n10l/
obj-$(CONFIG_SEC_REBOOT)	+= sec_reboot_n10l.o
obj-$(CONFIG_SEC_KEY_NOTIFIER)	+= sec_key_notifier.o
obj-$(CONFIG_SEC_DEBUG)		+= sec_crash_key.o
obj-$(CONFIG_SEC_DEBUG)		+= sec_crash_key_user.o
obj-$(CONFIG_SEC_DEBUG)		+= sec_hard_reset_hook.o
obj-$(CONFIG_SEC_DUMP_SINK)	+= sec_dump_sink.o
else
obj-$(CONFIG_SEC_DEBUG)		+= debug/
obj-$(CONFIG_SEC_REBOOT)	+= sec_reboot.o
endif

obj-$(CONFIG_SEC_MISC)		+= misc/
obj-$(CONFIG_SEC_PM)		+= pm/

# Samsung sec sysfs Feature
obj-$(CONFIG_DRV_SAMSUNG)	+= sec_class.o
obj-$(CONFIG_SEC_PARAM)		+= sec_param.o

# Samsung Throughput monitoring Feature
obj-$(CONFIG_ARGOS)		+= sec_argos.o
# Samsung System Update
obj-$(CONFIG_SEC_SYSUP)		+= sec_sysup.o
