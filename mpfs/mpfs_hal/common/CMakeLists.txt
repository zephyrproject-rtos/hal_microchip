# SPDX-License-Identifier: Apache-2.0

zephyr_library_sources(
  mss_axiswitch.c
  mss_clint.c
  mss_h2f.c
  mss_irq_handler_stubs.c
  mss_l2_cache.c
  mss_mpu.c
  mss_mtrap.c
  mss_peripherals.c
  mss_plic.c
  mss_pmp.c
  mss_util.c
  ${CMAKE_CURRENT_LIST_DIR}/../startup_gcc/mss_utils.S
)
