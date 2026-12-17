#pragma once
#include <vector>
#include <memory>
#include "LogEntry.h"
#include "Process.h"
#include "Policy.h"

using std::vector ;

class Simulator {
    vector<Process> generated_p ;
    std::unique_ptr<Policy> used_policy ;
    vector<LogEntry> logs ;
    int time{} ;
    void allocate_to_CPU(Process &running, int &exec_start_time, int &i) ;
public:
    Simulator();
    vector<LogEntry> run() ;
    void prepare_sim(std::unique_ptr<Policy> used_policy, const vector<Process> &generated) ;
};