# pragma once
#include "Policy.h"
#include "Process.h"
#include <queue>
#include <vector>
using std::vector;
class SRTF : public Policy{
private:

    struct cmp {
        bool operator()(Process a, Process b) const {
            if (a.get_rem_time() == b.get_rem_time())
                return a.get_arrival_time() > b.get_arrival_time() ;
            return a.get_rem_time() > b.get_rem_time() ;
        }
    };
    std::priority_queue<Process, vector<Process>, cmp> p_queue ;

public:

    Process next(Process cur, int exec_start_time, int cur_time) override;
    void add(Process p) override ;
    bool empty() override;
};
