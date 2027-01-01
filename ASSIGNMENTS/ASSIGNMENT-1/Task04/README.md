# Task 4 – Operating-system services

Core services: user interface, program execution, I/O, file-system operations, inter-process communication, error detection, resource allocation, accounting/monitoring, protection and security.

Train-control systems should retain validated control execution, diagnostics, secure communications, time management, logging and safe update services. Avoid desktop shells, consumer apps, unnecessary daemons and background indexing because they increase attack surface and timing variability. The control room needs authentication, multi-user access, networking, storage, audit logs, monitoring, backups, recovery and resource management.

For kiosks, use restricted accounts, application allow-listing, secure boot, signed updates, network segmentation, session reset and encrypted storage where needed. Do not store payment secrets in ordinary logs; use an appropriate payment provider/component. A full desktop offers peripheral support and development convenience but increases services and attack surface. A reduced embedded configuration is easier to lock down but may require extra driver work. A hardened managed kiosk image is the best balance.
