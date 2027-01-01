# Task 2 – Types of operating systems

| Type | Main idea | Metro use |
|---|---|---|
| Mainframe | High-volume transactions and I/O | Possible for enterprise billing |
| Desktop | Interactive general-purpose computing | Engineering workstations |
| Multiprocessor | Multiple CPUs/cores | CCTV and control-room servers |
| Distributed | Networked computers cooperate | Multi-station services |
| Clustered | Coordinated nodes for availability/performance | Control-room failover |
| Hard real-time | Deadline miss unacceptable | Safety-critical control |
| Soft real-time | Late result degrades quality | Video analytics/displays |
| Handheld | Mobile and power-aware | Staff devices |
| Embedded | Dedicated function | Controllers/displays |

Train control: certified hard-RTOS embedded. Displays: embedded, usually soft real-time. Kiosks: locked-down embedded OS. Handhelds: managed mobile OS. Control room: multiprocessor OS in a cluster. CCTV: multiprocessor Linux, possibly distributed across sites. Inter-line services: distributed, redundant and authenticated.

SMP shares memory and schedules work across cores; it is easier to balance variable CCTV workloads. AMP assigns cores specialised roles; it can isolate capture/preprocessing/inference but increases configuration complexity. SMP is a practical default for analytics; AMP is justified for a measured specialised pipeline.

A control-room cluster should replicate state/configuration, monitor node health, use a stable service endpoint, and fence failed nodes to avoid split-brain. Mainframes offer centralised high-volume transaction processing; clusters scale horizontally and distribute failure risk but require replication/quorum engineering. A cluster is generally more flexible for control-room services.
