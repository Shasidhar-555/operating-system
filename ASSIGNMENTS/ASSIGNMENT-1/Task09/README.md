# Task 9 – Memory hierarchy and I/O
Registers are fastest/smallest; cache holds frequently used data; RAM stores active programs; SSD/HDD provide persistent storage; network storage adds communication latency. Programmed I/O polls/transfers through CPU; interrupt-driven I/O notifies CPU; DMA transfers blocks with less per-byte CPU involvement. For large transfers such as 2 GB, DMA usually reduces CPU overhead, though setup, completion and cache-coherency costs remain.

Formula: `h1*t1 + (1-h1) * (h2*t2 + (1-h2)*t3)`

Compile/run: `gcc -Wall -Wextra -O0 -g avg_access.c -o avg_access && ./avg_access`.
