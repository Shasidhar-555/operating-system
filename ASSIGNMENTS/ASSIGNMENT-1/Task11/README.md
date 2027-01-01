# Task 11 – Integrated OS recommendation

| Environment | OS/type and services | Protection |
|---|---|---|
| Train control | Certified hard-RTOS, small real-time kernel, validated control/diagnostics | Partitioning, secure boot, signed updates, watchdog |
| Displays | Embedded Linux, display/network/remote management | Lockdown, restricted account, read-only root if feasible |
| Kiosks | Hardened embedded Linux, UI/payment/printing | Allow-list, secure boot, segmentation |
| Handhelds | Managed mobile OS, wireless/scanning | MDM, encryption, strong authentication |
| Control room | Hardened Linux cluster, monitoring/logging/HA | MFA, role-based access, audit, backup/failover |
| CCTV | Linux SMP servers, high-throughput I/O/accelerators | Segmentation, trusted drivers, retention controls |
| Inter-line | Redundant distributed messaging | Mutual authentication, encryption, integrity, rate limits |

Risks: RTOS timing/configuration errors; cluster split-brain; kiosk compromise; CCTV data exposure; failed updates; inter-line outage. Mitigate with safety validation, quorum/fencing, lockdown, encryption/access control, signed staged updates and redundant links. Scaling to five lines requires repeatable station configurations, common identity/certificates, standard message schemas, segmented networks, horizontal analytics scaling and tested recovery. A mixed architecture is preferable because timing, security and availability needs differ; standard interfaces provide consistency without forcing one OS profile on every device.
