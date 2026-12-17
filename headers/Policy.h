#pragma once
#include "Process.h"

class Policy {
public:
    virtual Process next(Process cur, int exec_start_time, int cur_time) = 0 ;
    virtual void add(Process) = 0 ;
    virtual bool empty() = 0 ;
    virtual ~Policy() = default ; // why? when a pointer of type base class pointing to derived one if it is deleted that will cause issues
    //because the destructor of the derived class is not called.Making the destructor as default virtual make sure to call both destructors.
};