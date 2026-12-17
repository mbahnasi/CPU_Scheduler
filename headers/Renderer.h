# pragma once
#include <vector>
#include "LogEntry.h"
#include "Process.h"
using std::vector;


class Renderer {
private:
public:
    Renderer() ;
    static void draw_gantt(const vector<LogEntry> & logs_);
    static void out_avg_waiting_time(const double a_w_t);
    static void out_workload(const vector<Process> workload);
};