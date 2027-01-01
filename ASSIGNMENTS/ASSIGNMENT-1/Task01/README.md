# Task 1 – Requirements and computing environments

The smart metro has 12 stations, 40 trains, CCTV cameras, train-control units, platform displays, ticket kiosks, handheld devices, a control-room server, CCTV analytics and inter-line links.

| Environment | Workload | Key OS requirements | Recommended direction |
|---|---|---|---|
| Train control | Sensors, speed/brake control, radio | Deterministic deadlines, high availability, isolation, safety validation | Certified hard-RTOS |
| Platform displays | Timetable and alerts | Reliable refresh, remote management, quick recovery | Embedded Linux |
| Ticket kiosks | UI, payment, ticket printer | Transaction integrity, lockdown, peripheral support | Hardened embedded Linux |
| Handhelds | Scanning and staff communications | Battery efficiency, wireless, secure authentication | Managed mobile OS |
| Control room | Monitoring, dispatch, audit | Availability, redundancy, logging, access control | Hardened Linux server cluster |
| CCTV analytics | Camera streams and inference | High throughput, multicore and accelerator support | Linux SMP servers |
| Inter-line link | Operational messages | Authentication, integrity, bounded latency, redundancy | Secure network services |

Priorities: (1) safety and deterministic train control, (2) control-room availability, (3) security and transaction integrity, (4) CCTV throughput, (5) usability and power efficiency. Conflicts include predictable timing versus feature richness, kiosk usability versus lockdown, and central management versus single-point failure. OS history shows batch systems prioritised throughput, time-sharing enabled interaction, multiprogramming improved utilisation, and distributed/real-time systems address networked and deadline-sensitive workloads. One general-purpose OS everywhere simplifies support but cannot guarantee identical timing, certification, attack surface and device support. A mixed architecture with common management standards is better; the trade-off is integration complexity.
