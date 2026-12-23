/* SPDX-License-Identifier: BSD-3-Clause */

#pragma once

#include <stddef.h>
#include <stdint.h>

uint8_t strcmp(const char* s1, const char* s2);
size_t strlen(const char* str);
uint8_t strncmp(const char* s1, const char* s2, size_t index);
void *memset(void *dest, int val, size_t len);
void *memcpy(void *dest, const void *src, size_t n);
char *strncpy(char *s1, char *s2, size_t index);
char *strchr(const char *str, int character);