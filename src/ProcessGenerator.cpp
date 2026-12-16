#include "ProcessGenerator.h"



std::vector<Process> ProcessGenerator::generate() {

    int sz = get_rand(0, 10) ;
    std::vector<Process> workload ;
    workload.reserve(10) ;
    for (int i =0 ;i< sz ;i++) {
        int arrival = get_rand(0, 20) ;
        int burst = get_rand(1, 7) ;
        workload.emplace_back(arrival, burst) ;
    }
    return workload ;
}