#pragma once
#include <bits/stdc++.h>
#include "LogEntry.h"
#include "Process.h"
#include "Policy.h"
using namespace std ;

class Simulator {
    vector<Process> generated_p ;
    unique_ptr<Policy> used_policy = make_unique<Policy>() ;
    vector<LogEntry> logs ;
    int time{} ;
    void allocate_to_CPU(Process &running, int &exec_start_time, int process_idx) ;
public:
    Simulator();
    vector<LogEntry> run() ;
    void prepare_sim(unique_ptr<Policy> used_policy, const vector<Process> &generated) ;
};