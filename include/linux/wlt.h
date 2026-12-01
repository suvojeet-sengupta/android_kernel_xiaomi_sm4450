/* SPDX-License-Identifier: GPL-2.0 */
#ifndef _LINUX_WLT_H
#define _LINUX_WLT_H

#ifdef CONFIG_SCHED_WLT
/* The phone is being woken or unlocked; hold the unlock clock floor */
void wlt_unlock_boost(void);
#else
static inline void wlt_unlock_boost(void) { }
#endif

#endif /* _LINUX_WLT_H */
