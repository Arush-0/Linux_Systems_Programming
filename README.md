# Systems Programming Toolkit

A collection of C-based systems programming projects exploring process management, fault analysis, memory safety, multithreading, and performance measurement on Linux.

## Project Overview

This repository brings together practical implementations and experiments involving fundamental operating-system and systems-programming concepts.

## Modules

### 1. Process Supervision

**Directory:** `process-supervision/`

Explores Linux process management and supervision using:
- Process creation with `fork()`
- Program execution using `execvp()`
- Child-process synchronization using `waitpid()`
- Supervisor lifecycle management
- Process termination using signals such as `SIGTERM` and `SIGKILL`

### 2. Fault Analysis

**Directory:** `fault-analysis/`

Contains a C program used to examine arithmetic operations and program behavior.

### 3. Memory Management and Safety

**Directory:** `memory-leak-remediation/`

Contains C programs involving dynamic memory allocation and heap-buffer boundary behavior.

### 4. Pthread Performance

**Directory:** `pthread-performance/`

Explores parallel computation using POSIX threads.

Includes:
- Matrix multiplication using multiple threads
- Thread-based workload distribution
- Benchmark data in CSV format
- Python-based graph visualization
- Performance graphs for execution time, context switches, and task clock

## Project Structure

```text
Systems-Programming-Toolkit/
│
├── process-supervision/
│   ├── child-process-waiting.c
│   ├── detached-child-execution.c
│   ├── supervisor-lifecycle-management.c
│   └── process-termination-signals.c
│
├── fault-analysis/
│   └── arithmetic-logic-analysis.c
│
├── memory-leak-remediation/
│   ├── heap-buffer-overflow.c
│   └── heap-buffer-overflow-duplicate.c
│
├── pthread-performance/
│   ├── matrix-multiplication-pthreads.c
│   ├── benchmark-visualization.py
│   ├── Makefile
│   ├── run.sh
│   ├── *.csv
│   └── *.png
│
└── matrix-multiplication-prototype.c
```

## Technologies

- C
- Python
- Linux / WSL
- POSIX System Calls
- POSIX Threads (pthreads)
- GCC
- GNU Make
- Linux `perf`
- Matplotlib

## Benchmark Visualizations

The repository includes the following performance graphs:

- `execution_time.png`
- `context_switches.png`
- `task_clock.png`

These visualizations are stored in `pthread-performance/`.

## Repository Goals

- Explore process creation and supervision.
- Examine program behavior and memory safety.
- Understand dynamic memory allocation.
- Implement multithreaded computation.
- Examine performance measurements and benchmark results.

## Development Environment

The project is maintained and organized using Git and Linux-based development tools.

## Author

Arush Samanth  
M.Tech, Computer Science and Engineering  
IIIT Delhi