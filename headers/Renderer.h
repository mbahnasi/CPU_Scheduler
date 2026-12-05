# pragma once
#include <bits/stdc++.h>
#include "Process.h"
#include "LogEntry.h"
using namespace std;

class Renderer {
private:
    vector<LogEntry> logs ;
public:
    Renderer() ;
    void draw_gnatt(const vector<LogEntry> & logs_);
    void out_avg_waiting_time(const double a_w_t);
};