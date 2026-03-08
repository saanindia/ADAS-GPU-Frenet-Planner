
#pragma once
#include <vector>
#include "trajectory.h"

class FrenetPlanner
{
public:
    FrenetPlanner(int candidates);
    std::vector<Trajectory> generate();

private:
    int candidate_count;
};
