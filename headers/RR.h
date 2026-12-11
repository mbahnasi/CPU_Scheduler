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
    Process next(Process, int , int) override ;
    void add(Process) override ;
    bool empty() override;
};