# SPDX-License-Identifier: Apache-2.0

zephyr_library_sources(
  mss_cfm.c
  mss_ddr.c
  mss_ddr_test_pattern.c
  mss_io.c
  mss_nwc_init.c
  mss_pll.c
  mss_sgmii.c
)


# Move the clock-switch function from eNVM/RAM into DTIM.
# Requires CONFIG_CODE_DATA_RELOCATION=y in prj.conf.
if(CONFIG_CODE_DATA_RELOCATION AND CONFIG_SOC_RESET_HOOK)
  zephyr_code_relocate(
    FILES ${CMAKE_CURRENT_SOURCE_DIR}/mss_pll.c
    LOCATION dtim_TEXT
    FILTER ".*mss_mux_post_mss_pll_config.*"
    NOKEEP
  )
endif()
