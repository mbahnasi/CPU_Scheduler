#include "Renderer.h"
#include <iostream>
#include <string>
using std::string ;
Renderer::Renderer() = default;


void Renderer::draw_gantt(const vector<LogEntry>& logs_) {
    // output like this :
    // time:  1       5         10      12      14
    // graph: |_______|_________|       |_______|
    // pids:    5       1         -1      2
    std::cout << "Gantt Chart of workloads : \n" ;
    string time = "time:  " ;
    string graph= "graph: " ;
    string pids = "pids:  " ;
    if (logs_.empty()) {
        time+= std::to_string(0) ;
        pids+= std::to_string(-1) ;
    }
    for (auto _ : logs_) {
        int st = _.get_start() , end = _.get_end(), pid = _.get_pid() ;

        time += std::to_string(st) ;
        graph+= '|' ;
        pids += std::to_string(pid) ;
        if (pid == -1 || pid > 9)
            time += ' ' , graph+= ' ' ;
        if (st > 9 )
            graph +='_' ,pids += ' ' ;
        for (int i = st ;i<end ;i++) {
            time += ' ';
            graph += (pid == -1 ?' ' : '_' );
            pids += ' ' ;
        }
    }
    graph += '|' ;
    if (!logs_.empty()) time += std::to_string(logs_.back().get_end()) ;
    std::cout << time << '\n' << graph << '\n' << pids <<'\n' ;
    std::cout << '\n' ;
}

void Renderer::out_avg_waiting_time(const double a_w_t) {
    std::cout << "Avg Waiting time = ";
    std::cout << a_w_t << '\n' ;
}
