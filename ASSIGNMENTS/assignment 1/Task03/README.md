# Task 3 – Operating-system structures

| Structure | Description | Strength | Limitation |
|---|---|---|---|
| Monolithic | Most services in kernel | Fast direct calls | Fault can affect whole kernel |
| Layered | Defined layers | Easier reasoning | Layer overhead/restrictions |
| Microkernel | Minimal kernel, services in user space | Isolation | IPC/context-switch overhead |
| Modular | Loadable kernel modules | Flexible drivers | Faulty module still has kernel privilege |
| Hybrid | Combines approaches | Practical balance | Complexity |

Train control should use a small, verifiable, safety-assessed kernel architecture; a certified microkernel/RTOS may offer isolation, but timing and certification must be proven. Control-room servers can use modular Linux for driver, networking and tooling maturity. Isolation improves fault containment; direct kernel services can improve performance. Modular updates are flexible but require validation and rollback.

Linux is generally a modular monolithic kernel; Windows NT is commonly described as hybrid; Android uses the Linux kernel plus Android userspace/framework; QNX is microkernel-based; FreeRTOS is a small real-time kernel. Verify version-specific details against vendor documentation. Monolithic designs can be fast and have broad driver support; microkernels reduce trusted kernel code and can isolate services. Select based on measured worst-case timing, certification, maintainability and hardware support.
