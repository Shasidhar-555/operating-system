# Task 8 – CPU states and protection

Applications normally execute in restricted user mode; the kernel executes with elevated privilege. System calls, exceptions and interrupts transfer control through controlled kernel entry points. Privileged instructions require kernel privilege. Memory protection isolates processes; timer interrupts let the OS regain CPU control; device interrupts signal asynchronous events; traps/exceptions report faults.

Train-control functions must be isolated from passenger apps and analytics. Validate messages, enforce least privilege, separate memory and networks, and define safe behaviour for sensor/link failure. OS protection alone does not establish safety: hazard analysis, independent safety mechanisms and certification are required.

Polling repeatedly checks a device and can waste CPU or add detection delay. Interrupt-driven I/O allows a device to signal service needs but requires bounded interrupt latency and priority design. 5 ms equals 5,000 microseconds, which is 250 times longer than 20 microseconds. Tight deadlines require worst-case execution-time and blocking analysis, not just average timing. Polling can be simple and predictable in a controlled loop; interrupts can improve efficiency and responsiveness but add asynchronous complexity.
