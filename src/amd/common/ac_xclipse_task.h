/* SPDX-License-Identifier: MIT */
#ifndef AC_XCLIPSE_TASK_H
#define AC_XCLIPSE_TASK_H

/* Private emulated task ring SGPR. The low bits encode the modular bias;
 * bit 31 requests a 0/1 instance count for the split consumer only. The
 * largest legal workgroup index (2^22 - 1) plus this and the low bias
 * cannot overflow the unsigned add in task_ring_entry_index. */
#define AC_XCLIPSE_TASK_SPLIT (1u << 31)

#endif
