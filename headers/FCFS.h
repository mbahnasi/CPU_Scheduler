#pragma once
#include "Process.h"
#include "Policy.h"
#include <queue>

class FCFS : public Policy {
private:
    std::queue<Process> p_queue ; //process queue
public:
    Process next(Process cur, int exec_start_time, int cur_time) override;
    void add(Process) override ;
    bool empty() override;
};