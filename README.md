# CPU Scheduler Simulator in C++ and OOP.

## This Project simulates the CPU scheduling of processes using different policies outputing Gannt chart and Average waiting time.

## Scheduling Algorithms
The simulation applies three scheduling algorithms:
* First-Come First Served (FCFS)
* Shortest Remaining Time First (SRTF)
* Round Robin (RR)

## How does it work ?
***The project depends on some basic classes:***

* **Process:** simulates the process data like pid, arrival and burst time.

* **Policy:** it is the base class of each scheduling algorithm implemented, when it is extended it answers the questions of **what is the next process to run?**.

* **Simulator:** applies the workload to the policy and fill the logs about which process occupied the cpu and when.

* **Stats:** takes the logs the simulator filled and calculates the Gannt chart and the avg waiting time of the run.

* **Renderer:** outputs the stats of the  whole simulation.

## Build
* clone the repo.
* move to the cloned folder.
* run ```bash
cmake -B build``` 
* run ```cmake --build build```
* run ```./build/CPU_Scheduler```