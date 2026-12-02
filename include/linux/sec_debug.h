/*
 * include/linux/sec_debug.h
 *
 * Hybrid dispatcher for Samsung TN Debugging Features:
 *  - Galaxy Note 10 Lite (r7): sec_debug_n10l.h (Android 13 OSRC)
 *  - Galaxy S9/S9+/Note9:     sec_debug_n9.h (Stock N9-OSRC)
 */
#ifndef _LINUX_SEC_DEBUG_H
#define _LINUX_SEC_DEBUG_H

#ifdef CONFIG_MACH_EXYNOS9810_R7
#include <linux/sec_debug_n10l.h>
#else
#include <linux/sec_debug_n9.h>
#endif

#endif /* _LINUX_SEC_DEBUG_H */
