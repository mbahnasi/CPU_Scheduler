#include "RR.h"


RR::RR(int q_time) {
    quantum_t = q_time ;
}

void RR::add(Process p) {
    p_queue.emplace(p) ;
}

bool RR::empty() {
    return p_queue.empty();
}

Process RR::next(Process cur, int exec_start_time, int cur_time) {
    int old_rem = cur.get_rem_time();
    int new_rem = old_rem - (cur_time - exec_start_time), pid = cur.get_pid();
    Process p = cur ;
    if (pid == -1 || new_rem <= 0) {
        if (this->empty())
            p = {};
        else {
            p = p_queue.front() ;
            p_queue.pop() ;
        }
    }
    else if (!this->empty() && cur_time - exec_start_time >= quantum_t) {
        p = p_queue.front();
        p_queue.pop();
        cur.set_rem_time(new_rem) ;
        p_queue.emplace(cur) ;
    }
    return p ;
}
