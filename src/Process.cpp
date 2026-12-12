#include "Process.h"

int Process::cur_id = 0 ;

Process::Process(int arrival_time, int burst_time) {
    this->pid = cur_id++ ;
    this->arrival_time = arrival_time ;
    this->burst_time = burst_time ;
    this->rem_time = burst_time ;
}

Process::Process() {
    this->pid = -1;
    this->arrival_time = -1 ;
    this->rem_time = -1 ;
    this->burst_time = -1 ;
}

void Process::reset_pid_cnt() {
    cur_id =0 ;
}

int Process::get_pid() const {
    return pid ;
}

int Process::get_arrival_time() const  {
    return arrival_time ;
}

int Process::get_burst_time() const {
    return burst_time ;
}

int Process::get_rem_time() const {
    return rem_time ;
}

void Process::set_rem_time(int new_rem) {
    rem_time = new_rem ;
}

