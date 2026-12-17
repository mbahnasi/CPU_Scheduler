#include "Stats.h"

Stats::Stats() = default;

void Stats::prepare_stats(const vector<LogEntry> &entries, vector<Process> &processes) {
    this->log_entries = entries;
    this->generated_processes = processes;
    this->tracked_processes.clear() ;
    this->avg_waiting = 0 ;
    Track_processes() ;
}

void Stats::Track_processes() {
    this->tracked_processes.assign(generated_processes.size(), {}) ;

    for (auto & p : generated_processes) {
        tracked_processes[p.get_pid()] = {p.get_arrival_time(), p.get_burst_time()} ;
    }

    for (auto ent : log_entries) {
        int pid = ent.get_pid() ;
        if (pid == -1) continue;
        auto & cur_process = tracked_processes[pid] ;
        cur_process.finish_time = std::max(cur_process.finish_time ,  ent.get_end()) ;
    }
    // arrival time, burst time and finish time are all consistent now
    calc_stats() ;
}

void Stats::calc_stats() {
    // calculate any needed avg stat
    double wait = 0 ;
    for (auto [arrive, burst, finish] : tracked_processes) {
        wait+= finish - burst - arrive ;
    }
    if (!tracked_processes.empty())this->avg_waiting = wait / (int)tracked_processes.size();
}
double Stats::get_avg_waiting_time() const {
    return avg_waiting ;
}

vector<LogEntry> Stats::get_gantt_logs() {
    return this-> log_entries; // to the renderer
}
