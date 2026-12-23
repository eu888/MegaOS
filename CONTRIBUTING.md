# Contributing to MegaOS

Thank you for your interest in contributing to **MegaOS**, a bare-metal x86-64 kernel. Please review these guidelines before submitting patches or pull requests.

## Code of Conduct

All contributors are expected to follow [CODE_OF_CONDUCT.md](CODE_OF_CONDUCT.md).

## Developer Certificate of Origin (DCO)

Every commit must include a `Signed-off-by` trailer certifying that you have the right to submit the contribution under [DCO](DCO) and the project's [LICENSE](LICENSE) (`BSD-3-Clause`):

> `Signed-off-by: Your Name <your.email@example.com>`

Use `git commit -s` to append it automatically. Commits without a valid `Signed-off-by` line will not be merged.

## Workflow & Release Cadence

MegaOS follows a Linux-inspired release cycle:

- **Merge Window (2 weeks):** New features, drivers, and refactoring land on `main` (or are staged via `for-next` / subsystem branches).
- **Release Candidates (`-rc1`, `-rc2`, ...):** Feature freeze. Only bug fixes and regression patches are accepted until a stable tag is cut.
- **Subsystem Ownership:** See [MAINTAINERS](MAINTAINERS) for subsystem paths and contacts.

## Getting Started

1. Fork or clone the repository (`http://92.6.127.8:3000/eu888/MegaOS.git` or `https://github.com/eu888/MegaOS.git`).
2. Create a focused branch from the target base branch.
3. Split changes into small, atomic commits so every commit builds cleanly and preserves `git bisect`.
4. Test your changes (compiler warnings, linker/boot checks, and emulator/hardware runs) before submitting.
5. Sign off your commits (`git commit -s`) with clear subsystem-prefixed messages.
6. Push your branch and open a pull request using [pull_request_template.md](pull_request_template.md).

## Patch & Commit Guidelines

- Match existing C, Assembly, Makefile, and linker-script style; include `SPDX-License-Identifier: BSD-3-Clause` on new source files.
- Keep commits scoped to one logical change; avoid mixing unrelated cleanups or untracked build artifacts.
- For regression fixes during an `-rc` cycle or backports, include a `Fixes:` trailer:
  > `Fixes: <12-char-commit-hash> ("original commit subject")`
- Preserve review trailers when applicable: `Reviewed-by:`, `Acked-by:`, and `Tested-by:`.
- Avoid unnecessary dependencies and ensure all contributions are compatible with `BSD-3-Clause`.
- Be respectful and constructive in reviews.

## Issue Reporting & Security

- Report bugs, regressions, or feature requests through the repository's Issues tab (on Gitea or GitHub) with reproduction steps, target config, and logs.
- For vulnerabilities or embargoed disclosures, follow [SECURITY.md](SECURITY.md).

## Contact

For maintainer questions or patch coordination, contact **Albu Victor-Marian** at [albu.victor.m@gmail.com](mailto:albu.victor.m@gmail.com).