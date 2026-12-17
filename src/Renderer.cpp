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
    std::cout << a_w_t << "\n\n" ;
}

void Renderer::out_workload(const vector<Process> workload) {

    auto organize_out= [](const auto & x, int space) {
      std::cout << x ;
        for (int i = 0 ;i<space;i++) std::cout << ' ';
    };
    organize_out("Id", 5);
    organize_out("Arrival time", 5);
    organize_out("Burst time", 5);
    std::cout <<'\n' ;
    for (auto p : workload) {
        int pid = p.get_pid(); int arrival = p.get_arrival_time(); int burst = p.get_burst_time();
        int digit_cnt_pid = std::to_string(pid).size();
        int digit_cnt_arrival = std::to_string(arrival).size();
        organize_out(p.get_pid(), 7 + digit_cnt_pid -1);
        organize_out(p.get_arrival_time(), 15 - digit_cnt_arrival +1);
        organize_out(p.get_burst_time(), 0);
        std::cout << '\n' ;
    }

}
