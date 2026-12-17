#include <bits/stdc++.h>
#include "Process.h"
#include "Policy.h"
#include "FCFS.h"
#include "SJF.h"
#include "LogEntry.h"
#include "Simulator.h"
#include "Stats.h"
#include "Renderer.h"
#include "RR.h"
#include "ProcessGenerator.h"
using namespace std;
string names[3] = {"FCFS", "SJF", "RR"};
static void list_policies() {
    for (int i =0 ;i< 3 ;i++)
        cout << i+1 << "- " << names[i] << '\n';
}
unique_ptr<Policy> factory(int policy_id) {
    unique_ptr<Policy> policy;
    if (policy_id == 1)
        policy = make_unique<FCFS>();
    if (policy_id == 2)
        policy = make_unique<SJF>();
    if (policy_id == 3) {
        int quanta ;
        cout << "Enter needed Quantum time.\n" ;
        cin >> quanta ;
        policy = make_unique<RR>(quanta) ;
    }
    return policy;
}

void handle_run(int policy_id, vector<Process> &workload) {

    cout  << names[policy_id-1] << "\n\n" ;
    Simulator simulator;
    simulator.prepare_sim(std::move(factory(policy_id)), workload) ;
    vector<LogEntry> logs = simulator.run() ;

    // calculate stats

    Stats stats;
    stats.prepare_stats(logs, workload) ;

    // output stats

    Renderer render;
    Renderer::draw_gantt(stats.get_gantt_logs()) ;
    Renderer::out_avg_waiting_time(stats.get_avg_waiting_time()) ;

}
static void core() {
    cout << "CPU Scheduler Simulator\n=============================================\n" ;
    cout << "This is the generated process workload: \n" ;
    vector<Process> workload = ProcessGenerator::generate();
    Renderer::out_workload(workload);

    cout << "=============================================\n";

    cout << "These are the available Policies:\n" ;
    list_policies();
    cout << "How many policies do you want to try?\n" ;
    auto input_correct =[]() {
        int n ;cin>> n;
        while(n < 1 && n>3) {
            cout << "This isn't valid.\n Please enter a number from 1 to 3.\n" ;
            cin >> n ;
        }
        return n ;
    };
    int num = input_correct() ;
    vector<int> pols(num) ;
    cout << "Enter the ids of policies you want to use\n" ;
    for (int i=0 ;i<num ;i++) {
        pols[i] = input_correct() ;
    }
    cout << "=============================================\n";

    for (auto i : pols) {
        handle_run(i, workload) ;
        cout << "=============================================\n";
    }

}

int main() {

    core();

}