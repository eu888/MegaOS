---
name: Kernel Bug Report
about: Report a crash, triple fault, driver issue, or regression in MegaOS
title: '[BUG] <subsystem>: <concise description>'
labels: 'bug'
assignees: ''
---

### Summary
A clear and concise description of the fault or unexpected behavior.

### MegaOS Build & Version
- **Tag / Release:** (e.g. `v0.8.1-rc2`, `v0.8.1`, or `main`)
- **Commit Hash (`git rev-parse --short HEAD`):** 
- **Compiler / Assembler & Host OS:** (e.g. `gcc` / `nasm` version on Pop!_OS / Linux)
- **Is this a regression from an earlier tag?** [ ] Yes (last working tag/commit: `...`)  [ ] No

### Subsystem Affected
- [ ] Bootloader / GRUB Multiboot / A20
- [ ] Memory Management (PMM / VMM / Paging)
- [ ] Interrupts / IDT / GDT / Syscalls
- [ ] Ring 3 User Mode / Scheduler
- [ ] Drivers (RTC / Serial / Keyboard / Storage / VGA)
- [ ] Build System / ISO Generation

### Steps to Reproduce
1. Build configuration / flags used: `...`
2. Boot command or VM configuration: `...`
3. Trigger action inside MegaOS: `...`
4. Observe fault / behavior

### Expected vs. Actual Behavior
- **Expected:** What the kernel or user-space process should do.
- **Actual:** What actually happened (e.g. page fault, general protection fault, triple fault/reboot loop, hang, wrong syscall return value).

### Environment
- **Target / Hypervisor:** [ ] VirtualBox  [ ] QEMU  [ ] Real Hardware
- **Version / Specs:** (e.g. VirtualBox 7.x, allocated RAM, CPU features, EFI vs. Legacy BIOS)

### Serial / VGA Output & Register Dump
Paste serial console output (`COM1`), panic messages, or register/stack dump here:
```text
(Paste logs, CR2/EIP/RIP, error codes, or QEMU/VBox debug output here)
```