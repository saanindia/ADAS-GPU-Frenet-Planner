
#include "planner.h"
#include <cstdlib>

FrenetPlanner::FrenetPlanner(int candidates)
{
    candidate_count = candidates;
}

std::vector<Trajectory> FrenetPlanner::generate()
{
    std::vector<Trajectory> traj(candidate_count);

    for(int i=0;i<candidate_count;i++)
    {
        traj[i].x = rand()%100;
        traj[i].y = rand()%100;

        traj[i].curvature = (rand()%100)/100.0f;
        traj[i].jerk = (rand()%100)/100.0f;

        traj[i].collision_cost = 0;
        traj[i].total_cost = 0;
    }

    return traj;
}
