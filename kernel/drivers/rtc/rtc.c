/* SPDX-License-Identifier: BSD-3-Clause */

#include "rtc.h"

uint8_t century_register = 0x00;

struct rtc last_rtc_time;

uint8_t get_rtc_time_update_flag(){
	outb(CMOS_ADDRESS, 0x0A);
	return inb(CMOS_DATA);
}

uint8_t get_rtc_register(uint8_t reg){
	outb(CMOS_ADDRESS, reg);
	return inb(CMOS_DATA);  
}

void get_rtc_time(struct rtc *current_rtc_time){
	current_rtc_time->century = 0;

	while(get_rtc_time_update_flag() & 0x80);

	current_rtc_time->seconds = get_rtc_register(0x00);
	current_rtc_time->minutes = get_rtc_register(0x02);
 	current_rtc_time->hours = get_rtc_register(0x04);
	current_rtc_time->weekday = get_rtc_register(0x06);
	current_rtc_time->day = get_rtc_register(0x07);
	current_rtc_time->month = get_rtc_register(0x08);
	current_rtc_time->year = get_rtc_register(0x09);
	if(century_register != 0x00){
		current_rtc_time->century = get_rtc_register(century_register);
	}

	do{
		last_rtc_time.seconds = current_rtc_time->seconds;
		last_rtc_time.minutes = current_rtc_time->minutes;
		last_rtc_time.hours = current_rtc_time->hours;
		last_rtc_time.weekday = current_rtc_time->weekday;
		last_rtc_time.day = current_rtc_time->day;
		last_rtc_time.month = current_rtc_time->month;
		last_rtc_time.year = current_rtc_time->year;
		last_rtc_time.century = current_rtc_time->century;

		while(get_rtc_time_update_flag() & 0x80);

		current_rtc_time->seconds = get_rtc_register(0x00);
		current_rtc_time->minutes = get_rtc_register(0x02);
		current_rtc_time->hours = get_rtc_register(0x04);
		current_rtc_time->weekday = get_rtc_register(0x06);
		current_rtc_time->day = get_rtc_register(0x07);
		current_rtc_time->month = get_rtc_register(0x08);
		current_rtc_time->year = get_rtc_register(0x09);
		if(century_register != 0x00){
			current_rtc_time->century = get_rtc_register(century_register);
		}
	} while((last_rtc_time.seconds != current_rtc_time->seconds) ||
		(last_rtc_time.minutes != current_rtc_time->minutes) ||
		(last_rtc_time.hours != current_rtc_time->hours) ||
		(last_rtc_time.weekday != current_rtc_time->weekday) || (last_rtc_time.day != current_rtc_time->day)
		|| (last_rtc_time.month != current_rtc_time->month) ||
		(last_rtc_time.year != current_rtc_time->year) ||
		(last_rtc_time.century != current_rtc_time->century));

	last_rtc_time.status_b = get_rtc_register(0x0B);

	if(!(last_rtc_time.status_b & 0x04)){
		current_rtc_time->seconds = (current_rtc_time->seconds & 0x0F) + ((current_rtc_time->seconds / 16) * 10);
		current_rtc_time->minutes = (current_rtc_time->minutes & 0x0F) + ((current_rtc_time->minutes / 16) * 10);
		current_rtc_time->hours = ((current_rtc_time->hours & 0x0F) + (((current_rtc_time->hours & 0x70) / 16) * 10)) | (current_rtc_time->hours & 0x80);
		current_rtc_time->day = (current_rtc_time->day & 0x0F) + ((current_rtc_time->day / 16) * 10);
		current_rtc_time->month = (current_rtc_time->month & 0x0F) + ((current_rtc_time->month / 16) * 10);
		current_rtc_time->year = (current_rtc_time->year & 0x0F) + ((current_rtc_time->year / 16) * 10);
		if(century_register != 0x00){
			current_rtc_time->century = (current_rtc_time->century & 0x0F) + ((current_rtc_time->century / 16) * 10);
		}
	}

	if(!(last_rtc_time.status_b & 0x02) && (current_rtc_time->hours & 0x80)){
		current_rtc_time->hours = ((current_rtc_time->hours & 0x7F) + 12) % 24;
	}

	if(!(last_rtc_time.status_b & 0x02)){
		uint8_t pm = current_rtc_time->hours & 0x80;

		current_rtc_time->hours &= 0x7F;

		current_rtc_time->hours %= 12;

		if (pm) {
			current_rtc_time->hours += 12;
		}
	}
}