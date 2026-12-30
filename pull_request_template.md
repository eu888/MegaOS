## Description

<!-- Summarize what changed, why it is needed, and which kernel subsystem(s) in MAINTAINERS are affected. -->

Fixes #
<!-- If fixing a regression during an -rc stabilization freeze, also include the Git trailer in your commit(s):
     Fixes: <12-char-sha> ("<original commit subject>") -->

## Type of Change

- [ ] Bug / regression fix (`-rc` freeze eligible)
- [ ] New feature / subsystem work (`for-next` / merge window only)
- [ ] Breaking ABI / boot-protocol change
- [ ] Build, CI, or toolchain update
- [ ] Documentation / governance update

## Kernel & Governance Checklist

- [ ] Every commit includes a valid `Signed-off-by: Name <email>` trailer per [DCO](DCO) and [CONTRIBUTING.md](CONTRIBUTING.md).
- [ ] Every commit builds cleanly on its own (no broken intermediate commits that break `git bisect`).
- [ ] New `.c`, `.h`, and `.S`/`.asm` files include the `SPDX-License-Identifier: BSD-3-Clause` header.
- [ ] Tested in VirtualBox (and/or QEMU) with clean Multiboot boot and no triple faults.
- [ ] Relevant documentation (`README.md`, `MAINTAINERS`, or inline comments) updated if behavior or subsystem ownership changed.

## Boot / Serial Output (if applicable)

<!-- Paste relevant serial console logs, register dumps, or QEMU/VirtualBox verification output if helpful. -->