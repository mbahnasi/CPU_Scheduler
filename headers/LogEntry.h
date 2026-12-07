# pragma once

class LogEntry {
    int pid ;
    int start ;
    int end ;
public:
    LogEntry(int pid, int start, int end) ;
    int get_pid() const;
    int get_start() const;
    int get_end() const ;
};