#include <bits/stdc++.h>
#include "Process.h"
#include "Policy.h"
#include "FCFS.h"
#include "SJF.h"
#include "LogEntry.h"
#include "Simulator.h"
#include "Stats.h"
#include "Renderer.h"

int main() {
    // create a workload:
    vector<Process> workload ;
    workload.emplace_back(3, 2) ;
    workload.emplace_back(1, 5) ;
    workload.emplace_back(12, 4 ) ;

    // choose a policy to use
    //===========================
    string policy_type ;
    cout << "Enter needed policy.\n" ;
    cin >> policy_type ;
    unique_ptr<Policy> policy ;

    if (policy_type == "FCFS")
        policy = make_unique<FCFS>() ;
    else if (policy_type == "SJF")
        policy = make_unique<SJF>() ;
    //=============================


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