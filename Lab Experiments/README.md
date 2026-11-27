# CSA-0411 / CSA04 — Operating Systems Lab Experiments (01 to 40)

**SIMATS ENGINEERING — SAVEETHA INSTITUTE OF MEDICAL AND TECHNICAL SCIENCES**  
**Department of Computer Science and Engineering**

- **Course Title:** Operating Systems Laboratory
- **Course Code:** CSA-0411 / CSA04
- **Student Name:** Vishal Balaji J
- **Register Number:** 192525014
- **Complete Lab Record:** [Download Word (.docx)](CSA-0411_OS_Lab_Experiments_Vishal_Balaji_J.docx) • [Download PDF (.pdf)](CSA-0411_OS_Lab_Experiments_Vishal_Balaji_J.pdf) • [Reference Manual (PDF)](CSA04%20OS%20LAB%20MANUAL.pdf)

---

## Build All 40 Programs (Linux / WSL)

```bash
cd programs
make all
```

> Every C program (Experiments 01–40) is written in strict C11 and verified with `-std=c11 -Wall -Wextra -Werror` targeting `x86_64-linux-gnu` (40/40 compiled cleanly with zero warnings; all 26 portable C programs also live-executed and verified).

---

## Complete Experiments Index (01 to 40)

| Exp | CO | Experiment Title | Source Code | Output Panel | Verification |
|:---:|:---:|:---|:---|:---:|:---:|
| **01** | CO1 | Process Creation, Process ID, and Parent Process ID | [`exp01_process_creation_pid.c`](programs/exp01_process_creation_pid.c) | [View Output](images/exp01_output.png) | POSIX Compiled |
| **02** | CO1 | Copy File Contents Using POSIX System Calls | [`exp02_file_copy_syscalls.c`](programs/exp02_file_copy_syscalls.c) | [View Output](images/exp02_output.png) | POSIX Compiled |
| **03** | CO2 | First Come First Served (FCFS) CPU Scheduling | [`exp03_fcfs_scheduling.c`](programs/exp03_fcfs_scheduling.c) | [View Output](images/exp03_output.png) | Live Verified |
| **04** | CO2 | Shortest Job First (SJF) CPU Scheduling | [`exp04_sjf_scheduling.c`](programs/exp04_sjf_scheduling.c) | [View Output](images/exp04_output.png) | Live Verified |
| **05** | CO2 | Non-Preemptive Priority CPU Scheduling | [`exp05_priority_nonpreemptive.c`](programs/exp05_priority_nonpreemptive.c) | [View Output](images/exp05_output.png) | Live Verified |
| **06** | CO2 | Preemptive Priority CPU Scheduling Algorithm | [`exp06_priority_preemptive.c`](programs/exp06_priority_preemptive.c) | [View Output](images/exp06_output.png) | Live Verified |
| **07** | CO2 | Non-Preemptive SJF Scheduling with Arrival Times | [`exp07_sjf_nonpreemptive_arrival.c`](programs/exp07_sjf_nonpreemptive_arrival.c) | [View Output](images/exp07_output.png) | Live Verified |
| **08** | CO2 | Round Robin (RR) CPU Scheduling Algorithm | [`exp08_round_robin_scheduling.c`](programs/exp08_round_robin_scheduling.c) | [View Output](images/exp08_output.png) | Live Verified |
| **09** | CO3 | Inter-Process Communication Using Shared Memory | [`exp09_ipc_shared_memory.c`](programs/exp09_ipc_shared_memory.c) | [View Output](images/exp09_output.png) | POSIX Compiled |
| **10** | CO3 | Inter-Process Communication Using Message Queue | [`exp10_ipc_message_queue.c`](programs/exp10_ipc_message_queue.c) | [View Output](images/exp10_output.png) | POSIX Compiled |
| **11** | CO3 | Multithreading in C Using POSIX Threads | [`exp11_multithreading_pthread.c`](programs/exp11_multithreading_pthread.c) | [View Output](images/exp11_output.png) | POSIX Compiled |
| **12** | CO3 | Dining-Philosophers Problem Simulation | [`exp12_dining_philosophers.c`](programs/exp12_dining_philosophers.c) | [View Output](images/exp12_output.png) | POSIX Compiled |
| **13** | CO3 | Memory Allocation Strategies (First Fit, Best Fit, Worst Fit) | [`exp13_memory_allocation_strategies.c`](programs/exp13_memory_allocation_strategies.c) | [View Output](images/exp13_output.png) | Live Verified |
| **14** | CO3 | Single-Level Directory File Organization | [`exp14_single_level_directory.c`](programs/exp14_single_level_directory.c) | [View Output](images/exp14_output.png) | Live Verified |
| **15** | CO3 | Two-Level Directory File Organization | [`exp15_two_level_directory.c`](programs/exp15_two_level_directory.c) | [View Output](images/exp15_output.png) | Live Verified |
| **16** | CO3 | Random Access File for Employee Details | [`exp16_random_access_employee.c`](programs/exp16_random_access_employee.c) | [View Output](images/exp16_output.png) | Live Verified |
| **17** | CO2 | Deadlock Avoidance Using Banker's Algorithm | [`exp17_bankers_algorithm.c`](programs/exp17_bankers_algorithm.c) | [View Output](images/exp17_output.png) | Live Verified |
| **18** | CO2 | Producer-Consumer Problem Using Semaphores | [`exp18_producer_consumer_semaphores.c`](programs/exp18_producer_consumer_semaphores.c) | [View Output](images/exp18_output.png) | POSIX Compiled |
| **19** | CO2 | Process/Thread Synchronization Using Mutex Locks | [`exp19_process_sync_mutex.c`](programs/exp19_process_sync_mutex.c) | [View Output](images/exp19_output.png) | POSIX Compiled |
| **20** | CO2 | Reader-Writer Problem Using Semaphores | [`exp20_reader_writer_semaphores.c`](programs/exp20_reader_writer_semaphores.c) | [View Output](images/exp20_output.png) | POSIX Compiled |
| **21** | CO3 | Worst Fit Memory Management Algorithm | [`exp21_worst_fit_memory.c`](programs/exp21_worst_fit_memory.c) | [View Output](images/exp21_output.png) | Live Verified |
| **22** | CO3 | Best Fit Memory Management Algorithm | [`exp22_best_fit_memory.c`](programs/exp22_best_fit_memory.c) | [View Output](images/exp22_output.png) | Live Verified |
| **23** | CO3 | First Fit Memory Management Algorithm | [`exp23_first_fit_memory.c`](programs/exp23_first_fit_memory.c) | [View Output](images/exp23_output.png) | Live Verified |
| **24** | CO1 | UNIX System Calls for File Management | [`exp24_unix_file_syscalls.c`](programs/exp24_unix_file_syscalls.c) | [View Output](images/exp24_output.png) | POSIX Compiled |
| **25** | CO5 | UNIX I/O System Calls (fcntl, lseek, stat, opendir, readdir) | [`exp25_unix_io_syscalls.c`](programs/exp25_unix_io_syscalls.c) | [View Output](images/exp25_output.png) | POSIX Compiled |
| **26** | CO4 | File Management Operations in C | [`exp26_file_management_ops.c`](programs/exp26_file_management_ops.c) | [View Output](images/exp26_output.png) | Live Verified |
| **27** | CO5 | Simulation of ls UNIX Command | [`exp27_simulate_ls.c`](programs/exp27_simulate_ls.c) | [View Output](images/exp27_output.png) | POSIX Compiled |
| **28** | CO5 | Simulation of GREP UNIX Command | [`exp28_simulate_grep.c`](programs/exp28_simulate_grep.c) | [View Output](images/exp28_output.png) | Live Verified |
| **29** | CO2 | Classical Process Synchronization Problem Simulation | [`exp29_classical_sync_problem.c`](programs/exp29_classical_sync_problem.c) | [View Output](images/exp29_output.png) | Live Verified |
| **30** | CO2 | POSIX Thread Concepts (create, join, equal, exit) | [`exp30_thread_concepts.c`](programs/exp30_thread_concepts.c) | [View Output](images/exp30_output.png) | POSIX Compiled |
| **31** | CO3 | First-In First-Out (FIFO) Page Replacement Technique | [`exp31_fifo_paging.c`](programs/exp31_fifo_paging.c) | [View Output](images/exp31_output.png) | Live Verified |
| **32** | CO3 | Least Recently Used (LRU) Page Replacement Technique | [`exp32_lru_paging.c`](programs/exp32_lru_paging.c) | [View Output](images/exp32_output.png) | Live Verified |
| **33** | CO3 | Optimal Page Replacement Technique | [`exp33_optimal_paging.c`](programs/exp33_optimal_paging.c) | [View Output](images/exp33_output.png) | Live Verified |
| **34** | CO4 | Sequential File Allocation Strategy | [`exp34_sequential_file_allocation.c`](programs/exp34_sequential_file_allocation.c) | [View Output](images/exp34_output.png) | Live Verified |
| **35** | CO4 | Indexed File Allocation Strategy | [`exp35_indexed_file_allocation.c`](programs/exp35_indexed_file_allocation.c) | [View Output](images/exp35_output.png) | Live Verified |
| **36** | CO4 | Linked File Allocation Strategy | [`exp36_linked_file_allocation.c`](programs/exp36_linked_file_allocation.c) | [View Output](images/exp36_output.png) | Live Verified |
| **37** | CO4 | First Come First Served (FCFS) Disk Scheduling Algorithm | [`exp37_fcfs_disk_scheduling.c`](programs/exp37_fcfs_disk_scheduling.c) | [View Output](images/exp37_output.png) | Live Verified |
| **38** | CO4 | SCAN (Elevator) Disk Scheduling Algorithm | [`exp38_scan_disk_scheduling.c`](programs/exp38_scan_disk_scheduling.c) | [View Output](images/exp38_output.png) | Live Verified |
| **39** | CO4 | C-SCAN (Circular SCAN) Disk Scheduling Algorithm | [`exp39_cscan_disk_scheduling.c`](programs/exp39_cscan_disk_scheduling.c) | [View Output](images/exp39_output.png) | Live Verified |
| **40** | CO4 | Linux File Access Permissions and User Types | [`exp40_linux_file_permissions.c`](programs/exp40_linux_file_permissions.c) | [View Output](images/exp40_output.png) | POSIX Compiled |

---

## Supplemental Files

- [`MultithreadDemo.java`](MultithreadDemo.java) — Supplemental Java `Thread` class multithreading demonstration (verified with `javac` & `java`).
- [`programs/Makefile`](programs/Makefile) — Automated build target for all 40 C lab programs.
- [`CSA04 OS LAB MANUAL.pdf`](CSA04%20OS%20LAB%20MANUAL.pdf) — Official SIMATS CSA04 Operating Systems Lab Manual reference.

---

## Detailed Experiments Overview (01 to 40)

### Experiment 01 (CO1): Process Creation, Process ID, and Parent Process ID
- **Aim:** To write a C program that creates a new child process using the fork() system call and displays the Process ID (PID) and Parent Process ID (PPID) of both the parent and child processes using getpid() and getppid().
- **Source Code:** [`programs/exp01_process_creation_pid.c`](programs/exp01_process_creation_pid.c)
- **Compile & Run:** `gcc -std=c11 -Wall -Wextra exp01_process_creation_pid.c -o exp01 && ./exp01`
- **Result:** Thus, a new child process was created using fork(), and both the current Process ID and Parent Process ID were retrieved and displayed successfully using getpid() and getppid().

![Experiment 01 Output](images/exp01_output.png)

### Experiment 02 (CO1): Copy File Contents Using POSIX System Calls
- **Aim:** To write a C program that copies the contents of a source file to a destination file using the low-level POSIX system calls open(), read(), write(), and close().
- **Source Code:** [`programs/exp02_file_copy_syscalls.c`](programs/exp02_file_copy_syscalls.c)
- **Compile & Run:** `gcc -std=c11 -Wall -Wextra exp02_file_copy_syscalls.c -o exp02 && ./exp02`
- **Result:** Thus, the C program to copy the contents of one file into another using POSIX system calls open(), read(), write(), and close() was implemented and verified successfully.

![Experiment 02 Output](images/exp02_output.png)

### Experiment 03 (CO2): First Come First Served (FCFS) CPU Scheduling
- **Aim:** To write a C program to simulate First Come First Served (FCFS) CPU scheduling assuming all processes arrive at time 0 with no I/O waits, and compute Waiting Time and Turnaround Time.
- **Source Code:** [`programs/exp03_fcfs_scheduling.c`](programs/exp03_fcfs_scheduling.c)
- **Compile & Run:** `gcc -std=c11 -Wall -Wextra exp03_fcfs_scheduling.c -o exp03 && ./exp03`
- **Result:** Thus, the First Come First Served (FCFS) CPU scheduling algorithm was implemented in C and verified for waiting time and turnaround time calculations.

![Experiment 03 Output](images/exp03_output.png)

### Experiment 04 (CO2): Shortest Job First (SJF) CPU Scheduling
- **Aim:** To write a C program to implement Shortest Job First (SJF) CPU scheduling that selects the waiting process with the smallest burst time to execute next.
- **Source Code:** [`programs/exp04_sjf_scheduling.c`](programs/exp04_sjf_scheduling.c)
- **Compile & Run:** `gcc -std=c11 -Wall -Wextra exp04_sjf_scheduling.c -o exp04 && ./exp04`
- **Result:** Thus, the Shortest Job First (SJF) scheduling program was implemented in C, executing processes in ascending order of burst time and minimizing average waiting time.

![Experiment 04 Output](images/exp04_output.png)

### Experiment 05 (CO2): Non-Preemptive Priority CPU Scheduling
- **Aim:** To write a C program to implement Non-Preemptive Priority CPU Scheduling that selects the waiting process with the highest priority (lower priority number indicates higher priority).
- **Source Code:** [`programs/exp05_priority_nonpreemptive.c`](programs/exp05_priority_nonpreemptive.c)
- **Compile & Run:** `gcc -std=c11 -Wall -Wextra exp05_priority_nonpreemptive.c -o exp05 && ./exp05`
- **Result:** Thus, the Non-Preemptive Priority CPU scheduling algorithm was implemented in C and verified for accurate waiting time and turnaround time computation.

![Experiment 05 Output](images/exp05_output.png)

### Experiment 06 (CO2): Preemptive Priority CPU Scheduling Algorithm
- **Aim:** To write a C program to implement the Preemptive Priority CPU scheduling algorithm where a newly arriving process with higher priority preempts the currently running process.
- **Source Code:** [`programs/exp06_priority_preemptive.c`](programs/exp06_priority_preemptive.c)
- **Compile & Run:** `gcc -std=c11 -Wall -Wextra exp06_priority_preemptive.c -o exp06 && ./exp06`
- **Result:** Thus, the Preemptive Priority CPU scheduling algorithm was implemented in C, accurately handling dynamic preemption upon higher-priority arrivals.

![Experiment 06 Output](images/exp06_output.png)

### Experiment 07 (CO2): Non-Preemptive SJF Scheduling with Arrival Times
- **Aim:** To write a C program to implement the Non-Preemptive Shortest Job First (SJF) scheduling algorithm considering process arrival times and idle CPU intervals.
- **Source Code:** [`programs/exp07_sjf_nonpreemptive_arrival.c`](programs/exp07_sjf_nonpreemptive_arrival.c)
- **Compile & Run:** `gcc -std=c11 -Wall -Wextra exp07_sjf_nonpreemptive_arrival.c -o exp07 && ./exp07`
- **Result:** Thus, the Non-Preemptive SJF scheduling algorithm with arrival times was implemented and executed accurately without negative waiting times.

![Experiment 07 Output](images/exp07_output.png)

### Experiment 08 (CO2): Round Robin (RR) CPU Scheduling Algorithm
- **Aim:** To write a C program to simulate the Round Robin (RR) CPU scheduling algorithm using a circular ready queue and fixed time quantum.
- **Source Code:** [`programs/exp08_round_robin_scheduling.c`](programs/exp08_round_robin_scheduling.c)
- **Compile & Run:** `gcc -std=c11 -Wall -Wextra exp08_round_robin_scheduling.c -o exp08 && ./exp08`
- **Result:** Thus, the Round Robin CPU scheduling algorithm was simulated cleanly in C using a FIFO ready queue and verified for accurate TAT and WT metrics.

![Experiment 08 Output](images/exp08_output.png)

### Experiment 09 (CO3): Inter-Process Communication Using Shared Memory
- **Aim:** To write a C program illustrating Inter-Process Communication (IPC) between a parent and child process using System V Shared Memory (shmget, shmat, shmdt, shmctl).
- **Source Code:** [`programs/exp09_ipc_shared_memory.c`](programs/exp09_ipc_shared_memory.c)
- **Compile & Run:** `gcc -std=c11 -Wall -Wextra exp09_ipc_shared_memory.c -o exp09 && ./exp09`
- **Result:** Thus, Inter-Process Communication using System V shared memory (shmget, shmat, shmdt, shmctl) was implemented and demonstrated cleanly.

![Experiment 09 Output](images/exp09_output.png)

### Experiment 10 (CO3): Inter-Process Communication Using Message Queue
- **Aim:** To write a C program demonstrating Inter-Process Communication (IPC) using System V Message Queues (msgget, msgsnd, msgrcv, msgctl).
- **Source Code:** [`programs/exp10_ipc_message_queue.c`](programs/exp10_ipc_message_queue.c)
- **Compile & Run:** `gcc -std=c11 -Wall -Wextra exp10_ipc_message_queue.c -o exp10 && ./exp10`
- **Result:** Thus, Inter-Process Communication using System V Message Queues (msgget, msgsnd, msgrcv, msgctl) was implemented and demonstrated successfully.

![Experiment 10 Output](images/exp10_output.png)

### Experiment 11 (CO3): Multithreading in C Using POSIX Threads
- **Aim:** To write a C program illustrating concurrent multithreading using the POSIX Threads (pthread) library.
- **Source Code:** [`programs/exp11_multithreading_pthread.c`](programs/exp11_multithreading_pthread.c)
- **Compile & Run:** `gcc -std=c11 -Wall -Wextra -pthread exp11_multithreading_pthread.c -o exp11 && ./exp11`
- **Result:** Thus, multithreading in C was successfully implemented using POSIX threads (pthread_create and pthread_join).

![Experiment 11 Output](images/exp11_output.png)

### Experiment 12 (CO3): Dining-Philosophers Problem Simulation
- **Aim:** To design a deadlock-free C program simulating the classical Dining-Philosophers synchronization problem using POSIX mutexes and a room semaphore.
- **Source Code:** [`programs/exp12_dining_philosophers.c`](programs/exp12_dining_philosophers.c)
- **Compile & Run:** `gcc -std=c11 -Wall -Wextra -pthread exp12_dining_philosophers.c -o exp12 && ./exp12`
- **Result:** Thus, the Dining-Philosophers problem was simulated in C using mutexes and a semaphore-based deadlock avoidance strategy.

![Experiment 12 Output](images/exp12_output.png)

### Experiment 13 (CO3): Memory Allocation Strategies (First Fit, Best Fit, Worst Fit)
- **Aim:** To write a C program implementing and comparing the three contiguous memory allocation strategies: First Fit, Best Fit, and Worst Fit.
- **Source Code:** [`programs/exp13_memory_allocation_strategies.c`](programs/exp13_memory_allocation_strategies.c)
- **Compile & Run:** `gcc -std=c11 -Wall -Wextra exp13_memory_allocation_strategies.c -o exp13 && ./exp13`
- **Result:** Thus, First Fit, Best Fit, and Worst Fit memory allocation strategies were implemented and compared on identical memory partitions.

![Experiment 13 Output](images/exp13_output.png)

### Experiment 14 (CO3): Single-Level Directory File Organization
- **Aim:** To write a menu-driven C program to organize files under a Single-Level Directory structure supporting file creation, search, deletion, and listing.
- **Source Code:** [`programs/exp14_single_level_directory.c`](programs/exp14_single_level_directory.c)
- **Compile & Run:** `gcc -std=c11 -Wall -Wextra exp14_single_level_directory.c -o exp14 && ./exp14`
- **Result:** Thus, a Single-Level Directory file organization system supporting create, search, delete, and display operations was implemented and tested in C.

![Experiment 14 Output](images/exp14_output.png)

### Experiment 15 (CO3): Two-Level Directory File Organization
- **Aim:** To write a C program simulating a Two-Level Directory structure consisting of a Master File Directory (MFD) and separate User File Directories (UFDs).
- **Source Code:** [`programs/exp15_two_level_directory.c`](programs/exp15_two_level_directory.c)
- **Compile & Run:** `gcc -std=c11 -Wall -Wextra exp15_two_level_directory.c -o exp15 && ./exp15`
- **Result:** Thus, a Two-Level Directory hierarchy allowing identical filenames across distinct user directories was implemented and verified in C.

![Experiment 15 Output](images/exp15_output.png)

### Experiment 16 (CO3): Random Access File for Employee Details
- **Aim:** To develop a C program that stores, retrieves, and updates employee records directly in a binary random-access file using fseek(), ftell(), fread(), and fwrite().
- **Source Code:** [`programs/exp16_random_access_employee.c`](programs/exp16_random_access_employee.c)
- **Compile & Run:** `gcc -std=c11 -Wall -Wextra exp16_random_access_employee.c -o exp16 && ./exp16`
- **Result:** Thus, direct random-access storage, retrieval, and update of employee records using fseek(), fread(), and fwrite() was implemented successfully.

![Experiment 16 Output](images/exp16_output.png)

### Experiment 17 (CO2): Deadlock Avoidance Using Banker's Algorithm
- **Aim:** To write a C program simulating Banker's Algorithm for deadlock avoidance, verifying system safety and evaluating dynamic resource requests.
- **Source Code:** [`programs/exp17_bankers_algorithm.c`](programs/exp17_bankers_algorithm.c)
- **Compile & Run:** `gcc -std=c11 -Wall -Wextra exp17_bankers_algorithm.c -o exp17 && ./exp17`
- **Result:** Thus, Banker's deadlock-avoidance algorithm was implemented in C, computing safe sequences and validating resource requests safely.

![Experiment 17 Output](images/exp17_output.png)

### Experiment 18 (CO2): Producer-Consumer Problem Using Semaphores
- **Aim:** To write a C program solving the Bounded-Buffer Producer-Consumer synchronization problem using POSIX counting semaphores and a mutex semaphore.
- **Source Code:** [`programs/exp18_producer_consumer_semaphores.c`](programs/exp18_producer_consumer_semaphores.c)
- **Compile & Run:** `gcc -std=c11 -Wall -Wextra -pthread exp18_producer_consumer_semaphores.c -o exp18 && ./exp18`
- **Result:** Thus, the Producer-Consumer problem was implemented cleanly in C using POSIX semaphores to guarantee bounded-buffer safety and mutual exclusion.

![Experiment 18 Output](images/exp18_output.png)

### Experiment 19 (CO2): Process/Thread Synchronization Using Mutex Locks
- **Aim:** To write a C program demonstrating critical-section synchronization across concurrent threads using POSIX mutex locks (pthread_mutex_lock / pthread_mutex_unlock).
- **Source Code:** [`programs/exp19_process_sync_mutex.c`](programs/exp19_process_sync_mutex.c)
- **Compile & Run:** `gcc -std=c11 -Wall -Wextra -pthread exp19_process_sync_mutex.c -o exp19 && ./exp19`
- **Result:** Thus, mutex-based synchronization prevented race conditions on the shared counter and guaranteed the exact final value of 2000000.

![Experiment 19 Output](images/exp19_output.png)

### Experiment 20 (CO2): Reader-Writer Problem Using Semaphores
- **Aim:** To write a C program simulating the classical Reader-Writer synchronization problem using POSIX semaphores, permitting concurrent reads while ensuring exclusive writes.
- **Source Code:** [`programs/exp20_reader_writer_semaphores.c`](programs/exp20_reader_writer_semaphores.c)
- **Compile & Run:** `gcc -std=c11 -Wall -Wextra -pthread exp20_reader_writer_semaphores.c -o exp20 && ./exp20`
- **Result:** Thus, the Reader-Writer problem was successfully simulated using POSIX semaphores, guaranteeing safe concurrent reads and mutually exclusive writes.

![Experiment 20 Output](images/exp20_output.png)

### Experiment 21 (CO3): Worst Fit Memory Management Algorithm
- **Aim:** To write a C program implementing the Worst Fit memory allocation algorithm, assigning each file/process to the largest available free memory block and reporting internal fragmentation.
- **Source Code:** [`programs/exp21_worst_fit_memory.c`](programs/exp21_worst_fit_memory.c)
- **Compile & Run:** `gcc -std=c11 -Wall -Wextra exp21_worst_fit_memory.c -o exp21 && ./exp21`
- **Result:** Thus, the Worst Fit memory allocation algorithm was implemented in C, allocating each request to the largest available partition and computing fragmentation.

![Experiment 21 Output](images/exp21_output.png)

### Experiment 22 (CO3): Best Fit Memory Management Algorithm
- **Aim:** To write a C program implementing the Best Fit memory allocation algorithm over a contiguous memory array supporting allocation, deallocation, and free-block display.
- **Source Code:** [`programs/exp22_best_fit_memory.c`](programs/exp22_best_fit_memory.c)
- **Compile & Run:** `gcc -std=c11 -Wall -Wextra exp22_best_fit_memory.c -o exp22 && ./exp22`
- **Result:** Thus, the Best Fit memory allocation algorithm was implemented cleanly in C, selecting the tightest-fitting free hole to minimize wasted space.

![Experiment 22 Output](images/exp22_output.png)

### Experiment 23 (CO3): First Fit Memory Management Algorithm
- **Aim:** To write a C program implementing the First Fit contiguous memory allocation algorithm, placing each process into the first free hole large enough to accommodate it.
- **Source Code:** [`programs/exp23_first_fit_memory.c`](programs/exp23_first_fit_memory.c)
- **Compile & Run:** `gcc -std=c11 -Wall -Wextra exp23_first_fit_memory.c -o exp23 && ./exp23`
- **Result:** Thus, the First Fit memory management algorithm was implemented and verified in C, displaying dynamic free-block transitions accurately.

![Experiment 23 Output](images/exp23_output.png)

### Experiment 24 (CO1): UNIX System Calls for File Management
- **Aim:** To write a C program demonstrating the lifecycle of UNIX file management system calls: creat(), open(), write(), read(), close(), and unlink().
- **Source Code:** [`programs/exp24_unix_file_syscalls.c`](programs/exp24_unix_file_syscalls.c)
- **Compile & Run:** `gcc -std=c11 -Wall -Wextra exp24_unix_file_syscalls.c -o exp24 && ./exp24`
- **Result:** Thus, UNIX file management system calls (creat, open, write, read, close, and unlink) were successfully demonstrated in C.

![Experiment 24 Output](images/exp24_output.png)

### Experiment 25 (CO5): UNIX I/O System Calls (fcntl, lseek, stat, opendir, readdir)
- **Aim:** To write a C program implementing and demonstrating the UNIX I/O and directory system calls: open(), fcntl(), lseek(), stat(), opendir(), and readdir().
- **Source Code:** [`programs/exp25_unix_io_syscalls.c`](programs/exp25_unix_io_syscalls.c)
- **Compile & Run:** `gcc -std=c11 -Wall -Wextra exp25_unix_io_syscalls.c -o exp25 && ./exp25`
- **Result:** Thus, all five UNIX I/O system calls — fcntl(), lseek(), stat(), opendir(), and readdir() — were implemented and demonstrated cleanly.

![Experiment 25 Output](images/exp25_output.png)

### Experiment 26 (CO4): File Management Operations in C
- **Aim:** To write a C program demonstrating standard C file management operations: creating/writing, appending, reading line-by-line, renaming, and deleting files.
- **Source Code:** [`programs/exp26_file_management_ops.c`](programs/exp26_file_management_ops.c)
- **Compile & Run:** `gcc -std=c11 -Wall -Wextra exp26_file_management_ops.c -o exp26 && ./exp26`
- **Result:** Thus, standard C file management operations (create, write, append, read, rename, and delete) were implemented and executed cleanly.

![Experiment 26 Output](images/exp26_output.png)

### Experiment 27 (CO5): Simulation of ls UNIX Command
- **Aim:** To write a C program simulating the UNIX ls command by listing directory entries along with their file type and byte size using opendir(), readdir(), and stat().
- **Source Code:** [`programs/exp27_simulate_ls.c`](programs/exp27_simulate_ls.c)
- **Compile & Run:** `gcc -std=c11 -Wall -Wextra exp27_simulate_ls.c -o exp27 && ./exp27 .`
- **Result:** Thus, the UNIX ls command was accurately simulated in C using opendir(), readdir(), stat(), and closedir().

![Experiment 27 Output](images/exp27_output.png)

### Experiment 28 (CO5): Simulation of GREP UNIX Command
- **Aim:** To write a C program simulating the UNIX grep command to search a text file for all lines containing a specified substring pattern and print matches with line numbers.
- **Source Code:** [`programs/exp28_simulate_grep.c`](programs/exp28_simulate_grep.c)
- **Compile & Run:** `gcc -std=c11 -Wall -Wextra exp28_simulate_grep.c -o exp28 && ./exp28 OS sample_grep.txt`
- **Result:** Thus, the UNIX grep command was simulated in C using fgets() and strstr(), accurately identifying and displaying matching lines.

![Experiment 28 Output](images/exp28_output.png)

### Experiment 29 (CO2): Classical Process Synchronization Problem Simulation
- **Aim:** To write a menu-driven C program simulating the classical Bounded-Buffer Producer-Consumer synchronization solution using semaphore counters (mutex, full, empty).
- **Source Code:** [`programs/exp29_classical_sync_problem.c`](programs/exp29_classical_sync_problem.c)
- **Compile & Run:** `gcc -std=c11 -Wall -Wextra exp29_classical_sync_problem.c -o exp29 && ./exp29`
- **Result:** Thus, the classical Bounded-Buffer Process Synchronization problem was simulated in C using mutex, full, and empty semaphore counters.

![Experiment 29 Output](images/exp29_output.png)

### Experiment 30 (CO2): POSIX Thread Concepts (create, join, equal, exit)
- **Aim:** To write a C program demonstrating the four fundamental POSIX thread lifecycle operations: pthread_create(), pthread_join(), pthread_equal(), and pthread_exit().
- **Source Code:** [`programs/exp30_thread_concepts.c`](programs/exp30_thread_concepts.c)
- **Compile & Run:** `gcc -std=c11 -Wall -Wextra -pthread exp30_thread_concepts.c -o exp30 && ./exp30`
- **Result:** Thus, POSIX thread operations pthread_create(), pthread_join(), pthread_equal(), and pthread_exit() were implemented and demonstrated cleanly.

![Experiment 30 Output](images/exp30_output.png)

### Experiment 31 (CO3): First-In First-Out (FIFO) Page Replacement Technique
- **Aim:** To write a C program simulating the First-In First-Out (FIFO) page replacement algorithm, showing frame contents after every reference and computing total page hits and page faults.
- **Source Code:** [`programs/exp31_fifo_paging.c`](programs/exp31_fifo_paging.c)
- **Compile & Run:** `gcc -std=c11 -Wall -Wextra exp31_fifo_paging.c -o exp31 && ./exp31`
- **Result:** Thus, the First-In First-Out (FIFO) page replacement technique was simulated in C, recording 10 page faults and 3 hits for the reference string.

![Experiment 31 Output](images/exp31_output.png)

### Experiment 32 (CO3): Least Recently Used (LRU) Page Replacement Technique
- **Aim:** To write a C program simulating the Least Recently Used (LRU) page replacement algorithm by tracking the last access timestamp of each page frame.
- **Source Code:** [`programs/exp32_lru_paging.c`](programs/exp32_lru_paging.c)
- **Compile & Run:** `gcc -std=c11 -Wall -Wextra exp32_lru_paging.c -o exp32 && ./exp32`
- **Result:** Thus, the Least Recently Used (LRU) page replacement algorithm was simulated accurately in C, yielding 9 page faults and 4 hits.

![Experiment 32 Output](images/exp32_output.png)

### Experiment 33 (CO3): Optimal Page Replacement Technique
- **Aim:** To write a C program simulating the Optimal (Belady's) page replacement algorithm, evicting the page that will not be referenced for the longest time in the future.
- **Source Code:** [`programs/exp33_optimal_paging.c`](programs/exp33_optimal_paging.c)
- **Compile & Run:** `gcc -std=c11 -Wall -Wextra exp33_optimal_paging.c -o exp33 && ./exp33`
- **Result:** Thus, the Optimal page replacement algorithm was simulated in C, achieving the theoretical minimum of 7 page faults and 6 hits.

![Experiment 33 Output](images/exp33_output.png)

### Experiment 34 (CO4): Sequential File Allocation Strategy
- **Aim:** To write a C program simulating Sequential File Allocation where records are written contiguously and any requested record is retrieved only by traversing all preceding records sequentially.
- **Source Code:** [`programs/exp34_sequential_file_allocation.c`](programs/exp34_sequential_file_allocation.c)
- **Compile & Run:** `gcc -std=c11 -Wall -Wextra exp34_sequential_file_allocation.c -o exp34 && ./exp34`
- **Result:** Thus, the Sequential File Allocation strategy requiring contiguous storage and sequential traversal of prior records was simulated successfully.

![Experiment 34 Output](images/exp34_output.png)

### Experiment 35 (CO4): Indexed File Allocation Strategy
- **Aim:** To write a C program simulating Indexed File Allocation where an index block stores direct byte-offset pointers to every allocated data block in the file.
- **Source Code:** [`programs/exp35_indexed_file_allocation.c`](programs/exp35_indexed_file_allocation.c)
- **Compile & Run:** `gcc -std=c11 -Wall -Wextra exp35_indexed_file_allocation.c -o exp35 && ./exp35`
- **Result:** Thus, Indexed File Allocation providing O(1) direct block access via an index block pointer array was implemented and verified in C.

![Experiment 35 Output](images/exp35_output.png)

### Experiment 36 (CO4): Linked File Allocation Strategy
- **Aim:** To write a C program simulating Linked File Allocation where each disk block stores a pointer to the next block and the directory maintains pointers to the first and last blocks.
- **Source Code:** [`programs/exp36_linked_file_allocation.c`](programs/exp36_linked_file_allocation.c)
- **Compile & Run:** `gcc -std=c11 -Wall -Wextra exp36_linked_file_allocation.c -o exp36 && ./exp36`
- **Result:** Thus, Linked File Allocation with scattered disk blocks and directory first/last pointers was implemented and verified in C.

![Experiment 36 Output](images/exp36_output.png)

### Experiment 37 (CO4): First Come First Served (FCFS) Disk Scheduling Algorithm
- **Aim:** To write a C program simulating the First Come First Served (FCFS) disk scheduling algorithm and computing head movement sequence, total seek time, and average seek time.
- **Source Code:** [`programs/exp37_fcfs_disk_scheduling.c`](programs/exp37_fcfs_disk_scheduling.c)
- **Compile & Run:** `gcc -std=c11 -Wall -Wextra exp37_fcfs_disk_scheduling.c -o exp37 && ./exp37`
- **Result:** Thus, the First Come First Served (FCFS) disk scheduling algorithm was implemented in C and verified for total and average seek times.

![Experiment 37 Output](images/exp37_output.png)

### Experiment 38 (CO4): SCAN (Elevator) Disk Scheduling Algorithm
- **Aim:** To write a C program simulating the SCAN (Elevator) disk scheduling algorithm, moving toward one end of the disk, servicing requests in order, reversing at the boundary, and computing total seek distance.
- **Source Code:** [`programs/exp38_scan_disk_scheduling.c`](programs/exp38_scan_disk_scheduling.c)
- **Compile & Run:** `gcc -std=c11 -Wall -Wextra exp38_scan_disk_scheduling.c -o exp38 && ./exp38`
- **Result:** Thus, the SCAN (Elevator) disk scheduling algorithm was implemented and verified in C with exact head movement and seek-time calculations.

![Experiment 38 Output](images/exp38_output.png)

### Experiment 39 (CO4): C-SCAN (Circular SCAN) Disk Scheduling Algorithm
- **Aim:** To write a C program simulating the C-SCAN (Circular SCAN) disk scheduling algorithm, servicing tracks uniformly in one direction and wrapping circularly from the upper boundary back to track 0.
- **Source Code:** [`programs/exp39_cscan_disk_scheduling.c`](programs/exp39_cscan_disk_scheduling.c)
- **Compile & Run:** `gcc -std=c11 -Wall -Wextra exp39_cscan_disk_scheduling.c -o exp39 && ./exp39`
- **Result:** Thus, the C-SCAN (Circular SCAN) disk scheduling algorithm was implemented and verified in C, providing uniform wait times across disk cylinders.

![Experiment 39 Output](images/exp39_output.png)

### Experiment 40 (CO4): Linux File Access Permissions and User Types
- **Aim:** To write a C program illustrating Linux file access permissions (Read, Write, Execute) across the three user categories (Owner, Group, Others) using stat() and chmod().
- **Source Code:** [`programs/exp40_linux_file_permissions.c`](programs/exp40_linux_file_permissions.c)
- **Compile & Run:** `gcc -std=c11 -Wall -Wextra exp40_linux_file_permissions.c -o exp40 && ./exp40`
- **Result:** Thus, Linux file access permissions (r, w, x for Owner, Group, Others) and chmod()/stat() system calls were illustrated successfully.

![Experiment 40 Output](images/exp40_output.png)
