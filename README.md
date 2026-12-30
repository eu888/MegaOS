<div align="center">

# MegaOS

**MegaOS is a bare-metal x86-64 kernel.**

[![Build Docker Image and compile binaries CI](https://github.com/eu888/MegaOS/actions/workflows/docker-image.yml/badge.svg)](https://github.com/eu888/MegaOS/actions/workflows/docker-image.yml)
[![CodeQL Advanced](https://github.com/eu888/MegaOS/actions/workflows/codeql.yml/badge.svg)](https://github.com/eu888/MegaOS/actions/workflows/codeql.yml)
[![License](https://img.shields.io/badge/License-BSD_3--Clause-blue.svg)](LICENSE)

</div>

## Features

1. **Custom bootloader with long mode**
   - Sets up GDT and paging.
   - GRUB Multiboot support.

2. **Display**
   - VGA text-mode driver with 16 colors.
   - Cursor tracking.
   - `\t`, `\n`, and `\b` handling.
   - Hex output.

3. **Interrupts**
   - Full 256-entry IDT.
   - Master and slave PIC remap.
   - PIT configured at 100 Hz (for now).
   - CPU exception handlers for `0x00` (division by zero), `0x08` (double fault), `0x0D` (GPF), and `0x0E` (page fault), plus a general handler to prevent triple faults via kernel panic.
   - `IRQ 0` and `IRQ 1` configured.

4. **Inputs**
   - PS/2 keyboard handler with scancode-to-ASCII conversion.
   - Shift and Caps Lock support.

5. **Shell**
   - Boot command console with `echo`, `color`, `clear`, `int`, and `time`:
     - `echo <text>`: Prints the text after the command.
     - `color <background> <foreground>`: Changes background and foreground colors (0–15):
       - `BLACK = 0`&emsp;&emsp;&emsp;`DARK_GREY = 8`
       - `BLUE = 1`&emsp;&emsp;&emsp;`LIGHT_BLUE = 9`
       - `GREEN = 2`&emsp;&emsp;&emsp;`LIGHT_GREEN = 10`
       - `CYAN = 3`&emsp;&emsp;&emsp;`LIGHT_CYAN = 11`
       - `RED = 4`&emsp;&emsp;&emsp;`LIGHT_RED = 12`
       - `MAGENTA = 5`&emsp;&emsp;&emsp;`LIGHT_MAGENTA = 13`
       - `BROWN = 6`&emsp;&emsp;&emsp;`LIGHT_BROWN = 14`
       - `LIGHT_GREY = 7`&emsp;&emsp;&emsp;`WHITE = 15`
     - `clear`: Clears the console screen.
     - `int <interrupt>`: Triggers the requested interrupt if available.
     - `time`: Prints the CMOS RTC time.

6. **Memory management**
   - Bitmap page allocator.
   - Heap allocator (`kmalloc` and `kfree`) with block splitting, coalescing, and double-free detection.

## Installation and Build

1. Clone the repository (GitHub or self-hosted Gitea mirror):

   ```bash
   git clone [https://github.com/eu888/MegaOS.git](https://github.com/eu888/MegaOS.git)
   ```

   or

   ```bash
   git clone [https://git.devteamzero.is-a.dev/eu888/MegaOS.git](https://git.devteamzero.is-a.dev/eu888/MegaOS.git)
   ```

2. Enter the project directory:

   ```bash
   cd MegaOS
   ```

3. Build the Docker toolchain image:

   ```bash
   docker build buildenv -t myos-buildenv
   ```

4. Enter the kernel source directory:

   ```bash
   cd kernel
   ```

5. Start the build container:

   - **Linux:**

     ```bash
     docker run --rm -it -v "$(pwd):/env" myos-buildenv
     ```

   - **Windows (PowerShell):**

     ```powershell
     docker run --rm -it -v "${PWD}:/env" myos-buildenv
     ```

6. Build the image inside the container:

   ```bash
   make build-x86_64
   ```

## Usage

After compilation, locate `kernel.iso` under `dist/x86_64/`.

### VirtualBox

1. Create a new 64-bit virtual machine (type: `Other`).
2. Attach `dist/x86_64/kernel.iso` as the bootable optical disk.
3. Start the VM.

### QEMU

1. Run inside the build environment:

   ```bash
   make run
   ```

## Mirrors

- GitHub: `https://github.com/eu888/MegaOS.git`
- Gitea: `https://git.devteamzero.is-a.dev/eu888/MegaOS.git`

## Development, Contributing & Governance

- Follow [CONTRIBUTING.md](CONTRIBUTING.md) for patch hygiene, merge windows, `-rc` freezes, and `Signed-off-by` rules.
- Contribution certification terms live in [DCO](DCO).
- Subsystem ownership is tracked in [MAINTAINERS](MAINTAINERS).
- Security disclosures follow [SECURITY.md](SECURITY.md), and community conduct follows [CODE_OF_CONDUCT.md](CODE_OF_CONDUCT.md).

## License

Licensed under the BSD 3-Clause License — see [LICENSE](LICENSE) for details.