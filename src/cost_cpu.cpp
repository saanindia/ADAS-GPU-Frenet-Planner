
#include "trajectory.h"
#include <vector>

void evaluateCostCPU(std::vector<Trajectory>& traj)
{
    for(auto &t : traj)
    {
        float cost = 0;

        cost += t.curvature * 2.0f;
        cost += t.jerk * 1.5f;
        cost += t.collision_cost * 5.0f;

        t.total_cost = cost;
    }
}
