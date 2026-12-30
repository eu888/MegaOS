# Security Policy

## Supported Versions

Security fixes are backported on a best-effort basis to the active release series and current release candidates. Older `0.6.x` / `0.7.x` branches and `< 0.4.0` releases are no longer supported.

| Version   | Supported          |
| --------- | ------------------ |
| 0.8.x     | :white_check_mark: |
| 0.8.1-rc* | :white_check_mark: |
| 0.7.x     | :x:                |
| 0.6.x     | :x:                |
| < 0.4.0   | :x:                |

## Reporting a Vulnerability

Please do not open public GitHub or Gitea issues for suspected security vulnerabilities (such as Ring 3 privilege escalation, memory corruption, or boot/loader flaws).

### 1. Contact

- **Maintainer Email:** [albu.victor.m@gmail.com](mailto:albu.victor.m@gmail.com)
- Include:
  - Affected commit SHA, branch, or tag (`v0.8.1-rc1`, etc.) and target architecture (`x86_64`).
  - Description of the vulnerability and root cause if known.
  - Minimal reproduction steps (including VirtualBox/QEMU flags or serial logs).
  - Potential impact, privilege boundary, or exploitability notes.

### 2. Response Time

- Receipt acknowledgment: within **48 hours**.
- Initial triage / status update or follow-up questions: within **5 business days**.

### 3. Resolution & Disclosure

- Confirmed issues are patched on the active stabilization branch and included in the next `-rc` or point release (with `Fixes:` trailers where applicable).
- Credit is given in the release notes unless you request anonymity.
- Please observe coordinated disclosure and hold public details until a fix or mitigation is published.

## Additional Notes

- For non-security bugs, build issues, or feature requests, use the [issue tracker](https://github.com/eu888/MegaOS/issues).
- Licensing and contribution rules (including DCO `Signed-off-by` requirements) live in [CONTRIBUTING.md](CONTRIBUTING.md), [DCO](DCO), [MAINTAINERS](MAINTAINERS), and [LICENSE](LICENSE).