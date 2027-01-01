# Task 7 – System programs, design and implementation

System program categories include file management, status tools, editors/configuration utilities, compilers/debuggers, loaders/runtimes, communication tools and background services. Policy specifies what should be allowed; mechanism implements enforcement. Example: policy permits updates only by authorised maintainers; mechanisms include authentication, roles, signed packages and audit logs.

Assembly gives hardware control but is hard to maintain/port. C is efficient and widely used but needs careful memory safety. C++ supports abstraction but adds complexity. Rust can prevent many memory-safety errors, though ecosystem and certification must be considered. Real systems use multiple languages.

Boot sequence: firmware initialises hardware → bootloader loads kernel/initramfs → kernel initialises memory/devices → first userspace process starts → services start → applications become available. Kernel modules add drivers/features without rebuilding the kernel, but run with high privilege and must be trusted, signed where supported, tested and controlled.

Capture actual system information with: `uname -a`, `cat /etc/os-release`, `gcc --version`, `dmesg | tail -n 30`, `systemd-analyze`, `lsmod | head`. Some commands may need sudo or may be restricted in WSL/containers. An all-assembly OS would be costly, difficult to verify and non-portable; use high-level languages with small reviewed low-level components.
