#
# Copyright (c) 2021, Microchip Technology Inc.
#
# SPDX-License-Identifier: Apache-2.0
#

if(CONFIG_HAS_MPFS_HAL)
  zephyr_library()
endif()

zephyr_include_directories(.)
zephyr_include_directories(hal)
zephyr_include_directories(mpfs_hal)
zephyr_include_directories(boards/icicle-kit-es)
zephyr_include_directories(boards/icicle-kit-es/platform_config)
zephyr_include_directories(mpfs_hal/common)
zephyr_include_directories(mpfs_hal/common/nwc)
zephyr_include_directories(drivers/mss/mss_gpio)
add_subdirectory(drivers/mss/mss_gpio)

if(CONFIG_BOARD_MPFS_ICICLE_HW_KIT)
  set(MPFS_HW_DIR boards/icicle-kit)
endif()

if(CONFIG_BOARD_MPFS_ICICLE_HW_KIT_ES)
  set(MPFS_HW_DIR boards/icicle-kit-es)
endif()

zephyr_include_directories(${MPFS_HW_DIR})
zephyr_include_directories(${MPFS_HW_DIR}/platform_config)

add_subdirectory(mpfs_hal/common)
add_subdirectory(mpfs_hal/common/nwc)

if(CONFIG_SOC_EARLY_INIT_HOOK)
  zephyr_library_compile_definitions(MPFS_HAL_HW_CONFIG)
endif()

zephyr_compile_definitions(__MPFS_RTOS_SUPPORT__)
