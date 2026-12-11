# pragma once
#include "Process.h"
#include "Policy.h"
#include <queue>
using std::queue ;

class RR : public Policy {
private:
    queue<Process> p_queue;
    int quantum_t ;
public:
    RR(int q_time);
    Process next(Process cur, int exec_start_time , int cur_time) override ;
    void add(Process p) override ;
    bool empty() override;
};