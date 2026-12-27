/* SPDX-License-Identifier: BSD-3-Clause */

#pragma once

#include <stddef.h>
#include <stdint.h>
#include "io.h"
#include "idt.h"
#include "vga.h"
#include "console.h"

#define IDT_ENTRIES 256

#define MASTER_PIC_COMMAND  0x20
#define MASTER_PIC_DATA     0x21
#define SLAVE_PIC_COMMAND   0xA0
#define SLAVE_PIC_DATA      0xA1
#define PIC_EOI             0x20

#define ICW1_ICW4           0x1
#define ICW1_SINGLE         0x2
#define ICW1_INTERVAL4      0x4
#define ICW1_LEVEL          0x8
#define ICW1_INIT           0x10

#define ICW4_8060           0x1
#define ICW4_AUTO           0x2
#define ICW4_BUF_SLAVE      0x8
#define ICW4_BUF_MASTER     0xC
#define ICW4_SFNM           0x10

#define CASCADE_IRQ         2

void io_wait(void);
void pit_init();
void PIC_remap(uint8_t offset1, uint8_t offset2);
void PIC_send_EOI(uint8_t irq);
void IRQ_set_mask(uint8_t IRQline);
void IRQ_clear_mask(uint8_t IRQline);
void interrupt_setup();
char scancode_to_ascii(uint8_t scancode);
void exception_handler(uint8_t vector, uint64_t error_code);
uint64_t syscall_dispatch(uint64_t number, uint64_t arg1, uint64_t arg2, uint64_t arg3);
uint64_t syscall_write(const char *data, uint64_t size);
uint64_t syscall_exit(void);
uint64_t syscall_yield(void);

/** @brief An array of strings describing each type of exception. */
static const char* exception_names[] = {
    "Division By Zero",
    "Debug",
    "Non Maskable Interrupt",
    "Breakpoint",
    "Into Detected Overflow",
    "Out of Bounds",
    "Invalid Opcode",
    "No Coprocessor",

    "Double Fault",
    "Coprocessor Segment Overrun",
    "Bad TSS",
    "Segment Not Present",
    "Stack Fault",
    "General Protection Fault",
    "Page Fault",
    "Unknown Interrupt",

    "Coprocessor Fault",
    "Alignment Check",
    "Machine Check",
    "Generic Fault"
};

/**
 * @brief A lookup table for converting scancodes to ASCII characters without shift pressed.
 */
static const char keyboard_keymap[128] = {
    0, 27, '1', '2', '3', '4', '5', '6', '7', '8', '9', '0', '-', '=', '\b', //0x00-0x0E
    '\t', 'q', 'w', 'e', 'r', 't', 'y', 'u', 'i', 'o', 'p', '[', ']', '\n',  //0x0F-0x1C
    '0', 'a', 's', 'd', 'f', 'g', 'h', 'j', 'k', 'l', ';', '\'', 41, //0x1D-0x29
    0, '\\', 'z', 'x', 'c', 'v', 'b', 'n', 'm', ',', '.', '/', 0, //0x2A-0x35
    '*', 0, ' ', 0, 0, 0, 0, 0, 0, 0, //0x36-0x3F
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, //0x40-0x49
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, //0x4A-0x53
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, //0x54-0x5B 
};

/**
 * @brief A lookup table for converting scancodes to ASCII characters with shift pressed.
 */
static const char keyboard_keymap_shift[128] = {
    0, 27, '!', '@', '#', '$', '%', '^', '&', '*', '(', ')', '_', '+', '\b', //0x00-0x0E
    '\t', 'Q', 'W', 'E', 'R', 'T', 'Y', 'U', 'I', 'O', 'P', '{', '}', '\n',  //0x0F-0x1C
    '0', 'A', 'S', 'D', 'F', 'G', 'H', 'J', 'K', 'L', ':', '\"', 41, //0x1D-0x29
    0, '\\', 'Z', 'X', 'C', 'V', 'B', 'N', 'M', '<', '>', '?', 0, //0x2A-0x35
    '*', 0, ' ', 0, 0, 0, 0, 0, 0, 0, //0x36-0x3F
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, //0x40-0x49
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, //0x4A-0x53
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, //0x54-0x5B 
};

enum shift_status {
    SHIFT_RELEASED,
    SHIFT_PRESSED
};

enum caps_status{
    CAPS_OFF,
    CAPS_ON
};