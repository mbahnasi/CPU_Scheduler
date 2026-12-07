# pragma once
#include <bits/stdc++.h>
#include "Process.h"
#include "LogEntry.h"
using namespace std;

class Renderer {
private:
public:
    Renderer() ;
    static void draw_gnatt(const vector<LogEntry> & logs_);
    static void out_avg_waiting_time(const double a_w_t);
};