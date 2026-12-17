#pragma once
#include "Process.h"
#include "LogEntry.h"
#include<bits/stdc++.h>
using namespace std;
// calculates a gnatt chart , avg waiting time for processes
// takes the Log made through CPU run
struct ProcessTrack {
    int arrival_time;
    int burst_time ;
    int finish_time ;
    ProcessTrack(int arrival, int burst) : arrival_time(arrival), burst_time(burst), finish_time(-1) {}
    ProcessTrack() : arrival_time(-1), burst_time(-1), finish_time(-1) {}

};
class Stats {
    // minimal interface to message with other modules is considered.
private:
    vector<ProcessTrack> tracked_processes;
    vector<LogEntry> log_entries;
    vector<Process> generated_processes;
    double avg_waiting{};
    void Track_processes() ;
    void calc_stats() ;// loop over all processes and calculate on the fly

    // in the future add response time, turnaround time
public:
    Stats();
    void prepare_stats(vector<LogEntry> & entries, vector<Process> & processes) ;
    vector<LogEntry> get_gantt_logs() ;
    double get_avg_waiting_time() const;
};