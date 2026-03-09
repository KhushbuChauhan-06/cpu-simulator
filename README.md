# ⚙️ CPU Scheduling Simulator

<div align="center">

![C](https://img.shields.io/badge/C-Programming-blue?style=for-the-badge\&logo=c\&logoColor=white)
![GCC](https://img.shields.io/badge/GCC-Compiler-orange?style=for-the-badge\&logo=gnu\&logoColor=white)
![OS](https://img.shields.io/badge/Operating%20System-Concept-green?style=for-the-badge)
![Algorithms](https://img.shields.io/badge/Algorithms-CPU%20Scheduling-purple?style=for-the-badge)
![GitHub Repo stars](https://img.shields.io/github/stars/rajratan-rajput/cpu-scheduler?style=for-the-badge)
![GitHub forks](https://img.shields.io/github/forks/rajratan-rajput/cpu-scheduler?style=for-the-badge)
![GitHub issues](https://img.shields.io/github/issues/rajratan-rajput/cpu-scheduler?style=for-the-badge)

</div>

---

## 🚀 Overview

The **CPU Scheduling Simulator** is a systems programming project written in **C** that demonstrates how operating systems schedule processes using different **CPU scheduling algorithms**.

The simulator allows users to input process details and analyze how different scheduling strategies impact system performance.

It also visualizes execution order using a **Gantt Chart** and calculates important performance metrics like:

* ⏱ Waiting Time
* 🔄 Turnaround Time
* ✅ Completion Time
* 📊 CPU Execution Order

---

## ✨ Features

✔ Multiple CPU scheduling algorithms
✔ Gantt Chart visualization
✔ Dynamic process arrival handling
✔ Preemptive scheduling support
✔ Context switching simulation
✔ Modular multi-file C architecture

---

## 🧠 Scheduling Algorithms Implemented

| Algorithm                 | Description                                |
| ------------------------- | ------------------------------------------ |
| 🚦 **FCFS**               | Processes execute in the order they arrive |
| ⚡ **SJF**                 | Shortest job executes first                |
| 🔁 **Round Robin**        | Each process gets fixed time quantum       |
| ⭐ **Priority Scheduling** | Processes scheduled by priority            |
| ⏳ **SRTF**                | Preemptive shortest remaining time first   |

---

## 🗂 Project Structure

```text
cpu-scheduler/
│
├── main.c
├── process.h
├── scheduler.h
│
├── fcfs.c
├── sjf.c
├── srtf.c
├── round_robin.c
├── priority.c
│
├── gantt.c
├── utils.c
│
└── README.md
```

---

## 🧩 Process Control Block (PCB)

Each process is represented using a **PCB structure** which stores essential process information:

* 🆔 Process ID
* ⏳ Arrival Time
* ⚙️ Burst Time
* 🔁 Remaining Time
* ⭐ Priority
* ▶ Start Time
* ✅ Completion Time
* ⏱ Waiting Time
* 📊 Turnaround Time

---

## 📥 Clone This Repository

```bash
git clone https://github.com/rajratan-rajput/cpu-scheduler.git
```

Move into the project folder:

```bash
cd cpu-scheduler
```

---

## 🛠 Build the Project

Make sure **GCC is installed**.

Compile all source files:

```bash
gcc *.c -Wall -o scheduler
```

---

## ▶ Run the Program

Linux / Mac

```bash
./scheduler
```

Windows

```bash
scheduler.exe
```

---

## 📊 Example Output

```text
Gantt Chart
| P1 | P2 | P3 |

PID AT BT WT TAT
1   0  5  0  5
2   1  3  4  7
3   2  4  6 10
```

---

## 📚 Operating System Concepts Demonstrated

This project covers several **core OS concepts**:

* CPU Scheduling Algorithms
* Process Control Blocks
* Context Switching
* Preemptive vs Non-preemptive Scheduling
* CPU Performance Metrics
* Ready Queue Scheduling

---

## 🚀 Future Improvements

Potential extensions to make the simulator more powerful:

* 📈 Graphical Gantt Chart Visualization
* 🧠 Multi-Level Queue Scheduling
* ⚖ Multi-Level Feedback Queue Scheduling
* 🐧 Linux Completely Fair Scheduler (CFS) simulation
* 🔗 Linked List based Ready Queue
* 📊 Algorithm performance comparison mode

---

## 👨‍💻 Author

**Raj Rajput**

Computer Science Student
Interested in **Operating Systems, Systems Programming, and Low-Level Development**

GitHub:
https://github.com/rajratan-rajput

---

<div align="center">

⭐ If you like this project, consider **starring the repository**!

</div>
