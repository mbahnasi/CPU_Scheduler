#pragma once
#include <random>
#include <chrono>
#include "Process.h"
#include <vector>
inline std::mt19937 rng(std::chrono::steady_clock::now().time_since_epoch().count());
#define get_rand(l, r) std::uniform_int_distribution<int>(l, r)(rng)

class ProcessGenerator {

public:
    static std::vector<Process> generate();
};