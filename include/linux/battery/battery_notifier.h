#ifndef __LINUX_BATTERY_NOTIFIER_H
#define __LINUX_BATTERY_NOTIFIER_H

#ifdef CONFIG_MACH_EXYNOS9810_R7
#include <linux/battery/battery_notifier_n10l.h>
#else
#include <linux/battery/battery_notifier_n9.h>
#endif

#endif /* __LINUX_BATTERY_NOTIFIER_H */
