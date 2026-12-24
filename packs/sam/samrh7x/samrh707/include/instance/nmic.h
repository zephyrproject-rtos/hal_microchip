/*
 * Instance header file for ATSAMRH707F18A
 *
 * Copyright (c) 2026 Microchip Technology Inc. and its subsidiaries.
 *
 * SPDX-License-Identifier: Apache-2.0
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *   http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */

/* file generated from device description file (ATDF) version 2026-06-20T10:33:45Z */
#ifndef _SAMRH707_NMIC_INSTANCE_
#define _SAMRH707_NMIC_INSTANCE_


/* ========== Instance Parameter definitions for NMIC peripheral ========== */
#define NMIC_CLOCK_ID                            (9)
#define NMIC_INSTANCE_ID                         (9)
#define NMIC_READ_ONLY_GLFEN                     (0)        /* NMIC Glitch filter is read only */
#define NMIC_SOURCE_CPU_FAIL                     (1)        /* Wrong CPU Frequency Monitor Detection */
#define NMIC_SOURCE_EXT_MAINCK_FAIL              (2)        /* External MAIN Clock Failure Detection */
#define NMIC_SOURCE_NMI                          (0)        /* External Pin NMI */
#define NMIC_SOURCE_NOFIX_FLEXRAM                (8)        /* FlexRAM non fixable error detection */
#define NMIC_SOURCE_NOFIX_HEFC                   (7)        /* HEFC non fixable error detection */
#define NMIC_SOURCE_NOFIX_HEMC                   (6)        /* HEMC non fixable error detection */
#define NMIC_SOURCE_NOFIX_TCM                    (5)        /* TCM non fixable error Detection */
#define NMIC_SOURCE_VDDCORE_FAIL                 (4)        /* VDDCORE Failure Detection */
#define NMIC_SOURCE_XTAL_32K_FAIL                (3)        /* Slow XTAL 32KHZ Clock Failure Detection */
#define NMIC_NUM_NMIC_SOURCE                     (9)

#endif /* _SAMRH707_NMIC_INSTANCE_ */
