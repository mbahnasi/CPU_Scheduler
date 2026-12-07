#include "LogEntry.h"

LogEntry::LogEntry(const int pid, const int start, const int end) {
    this->pid = pid ;
    this->start = start ;
    this->end = end ;
}

int LogEntry::get_pid() const {
    return pid ;
}

int LogEntry::get_start() const {
    return start ;
}

int LogEntry::get_end() const {
    return end ;
}
