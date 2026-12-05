#include "Renderer.h"

Renderer::Renderer() {}


void Renderer::draw_gnatt(const vector<LogEntry>& logs_) {
    // output like this :
    // time:  1       5         10      12      14
    // graph: |_______|_________|       |_______|
    // pids:    5       1         -1      2
    string time = "time:  " ;
    string graph= "graph: " ;
    string pids = "pids:  " ;
    for (auto _ : logs_) {
        int st = _.get_start() , end = _.get_end(), pid = _.get_pid() ;

        time += st - '0' ;
        graph+= '|' ;
        pids += ' ' + (_.get_pid() - '0') ;
        for (int i = st ;i<end ;i++) {
            time += ' ';
            graph += (pid == -1 ?' ' : '_' );
            pids += ' ' ;
        }
        cout << time << '\n' << graph << '\n' << pids<<<'\n' ;
    }
    cout << '\n' ;
}

void Renderer::out_avg_waiting_time(const double a_w_t) {
    cout << "Avg Waiting time = ";
    cout << a_w_t << '\n' ;
}
