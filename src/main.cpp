#include <bits/stdc++.h>
#include "FCFS.h"
#include "LogEntry.h"
#include "Policy.h"
#include "Process.h"
#include "Renderer.h"
#include "Simulator.h"
#include "Stats.h"

int main() {
    // create a workload:
    vector<Process> workload ;
    workload.emplace_back(3, 2) ;
    workload.emplace_back(1, 5) ;
    workload.emplace_back(12, 4 ) ;

    // choose a policy to use
    unique_ptr<Policy> policy = make_unique<FCFS>() ;

    // run the simulator using the chosen policy
    Simulator simulator;
    simulator.prepare_sim(std::move(policy), workload) ;
    vector<LogEntry> logs = simulator.run() ;
    // calculate stats

    Stats stats;
    stats.prepare_stats(logs, workload) ;

    // output stats

    Renderer render;
    render.draw_gnatt(stats.get_gnatt_logs()) ;
    render.out_avg_waiting_time(stats.get_avg_waiting_time()) ;

}