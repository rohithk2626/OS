# Operating Systems Lab Programs

A collection of C programs demonstrating core Operating Systems concepts, system calls, process and thread management, scheduling, synchronization, IPC, memory management, and disk scheduling.

## Programs

| No. | Program | What it demonstrates |
|---:|---|---|
| 01 | Fork Process Creation | Creating a child process with `fork()`. |
| 02 | Process IDs | Retrieving process and parent process IDs with `getpid()` and `getppid()`. |
| 03 | `execl()` Program Execution | Replacing the current process image with another program. |
| 04 | `wait()` Synchronization | Coordinating parent and child process execution. |
| 05 | File Copy | File handling with `open()`, `read()`, `write()`, and `close()`. |
| 06 | Parent and Child Processes | Observing execution in parent and child processes. |
| 07 | Zombie and Orphan Processes | Understanding zombie and orphan process states. |
| 08 | Thread Creation | Creating and working with threads. |
| 09 | Mutex Synchronization | Protecting shared data with mutex locks. |
| 10 | FCFS CPU Scheduling | First-Come, First-Served scheduling. |
| 11 | SJF CPU Scheduling | Shortest Job First scheduling. |
| 12 | Round Robin Scheduling | Time-sliced CPU scheduling using a time quantum. |
| 13 | IPC Using Pipes | Communication between processes through pipes. |
| 14 | Message Queue | Inter-process communication using message queues. |
| 15 | Shared Memory | Sharing data between processes through shared memory. |
| 16 | Producer–Consumer | Synchronization in the bounded-buffer problem. |
| 17 | Dining Philosophers | Process synchronization and shared-resource access. |
| 18 | Readers–Writers | Coordinating concurrent readers and writers. |
| 19 | Banker's Algorithm | Checking safe states for deadlock avoidance. |
| 20 | FIFO Page Replacement | First-In, First-Out page replacement. |
| 21 | LRU Page Replacement | Least Recently Used page replacement. |
| 22 | FCFS Disk Scheduling | Disk request servicing in arrival order. |
| 23 | SSTF Disk Scheduling | Selecting the disk request with the shortest seek distance. |

## How to Run

1. Open the required `.c` file in a C editor or IDE.
2. Compile the program and run the generated executable.
3. Enter the input requested in the terminal and observe the output.

For programs using POSIX system calls, processes, IPC, or pthreads, use Linux or another compatible Unix-like environment. Thread programs may need to be compiled with the `-pthread` option.

## Note

Each program is provided as a separate source file and numbered for easy reference. These examples are intended for Operating Systems laboratory practice and learning.
