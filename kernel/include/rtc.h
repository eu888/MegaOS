/* SPDX-License-Identifier: BSD-3-Clause */

#pragma once

#include <stdint.h>
#include "io.h"

#define CURRENT_YEAR 2026
#define CMOS_ADDRESS 0x70
#define CMOS_DATA 0x71

struct rtc{
    uint8_t seconds;
    uint8_t minutes;
    uint8_t hours;
    uint8_t weekday;
    uint8_t day;
    uint8_t month;
    uint8_t year;
    uint8_t century;
    uint8_t status_a;
    uint8_t status_b;
};

uint8_t get_rtc_time_update_flag();
uint8_t get_RTC_register(uint8_t reg);
void get_rtc_time(struct rtc *current_rtc_time);