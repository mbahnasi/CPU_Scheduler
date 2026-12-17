#pragma once

class Process {
private:
    static int cur_id ;
    int pid{} ;
    int arrival_time{} ;
    int burst_time{} ;
    int rem_time{} ;
public:
    Process();
    Process(int arrival_time, int burst_time) ;
    int get_pid() const ;
    int get_arrival_time() const ;
    int get_burst_time() const ;
    int get_rem_time() const ;
    void set_rem_time(int new_rem) ;
    void static reset_pid_cnt();
};