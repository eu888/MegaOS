---
name: Kernel Feature / RFC Proposal
about: Propose a new kernel subsystem, syscall, driver, or architecture improvement for MegaOS
title: '[FEAT] <subsystem>: <concise proposal>'
labels: 'enhancement'
assignees: ''
---

### Summary & Motivation
What capability is missing in MegaOS today, and what problem does this solve?

### Target Subsystem
- [ ] Bootloader / GRUB Multiboot / Early Init
- [ ] Memory Management (PMM / VMM / Paging / Heap)
- [ ] Interrupts / IDT / GDT / Syscall ABI
- [ ] Ring 3 User Mode / Tasking / Scheduler
- [ ] Drivers (RTC / Serial / Keyboard / Storage / VGA / PCI)
- [ ] Build System / Tooling / CI Smoke Tests

### Proposed Design & Interface
Describe the technical approach:
- **Kernel internals:** Data structures, algorithms, or hardware registers involved.
- **ABI / Syscall impact:** Any new syscall numbers, register conventions, or Ring 3 ↔ Ring 0 interface changes (or state `None`).
- **Constraints:** Memory footprint, interrupt latency, or x86-64 / Multiboot requirements.

### Target Release Window
- [ ] Next minor merge window (`v0.9.0` / `for-next`)
- [ ] Future / Experimental branch
- [ ] Small self-contained addition (next patch series)

### Alternatives Considered
Other designs, hardware interfaces, or simpler approaches you considered and why this design is preferred.

### Implementation & Testing Plan
- **Test environment:** [ ] VirtualBox  [ ] QEMU  [ ] Real Hardware
- **Verification:** How will this be tested (e.g., unit test, user-space syscall test, serial log check)?
- **Contribution:** [ ] I plan to submit a `Signed-off-by` patch series for this proposal