
#include <iostream>
#include <vector>
#include <fstream>
#include "planner.h"
#include "trajectory.h"

extern void evaluateCostCPU(std::vector<Trajectory>&);

int main()
{
    int candidates = 2000;

    FrenetPlanner planner(candidates);
    auto traj = planner.generate();

    evaluateCostCPU(traj);

    float best = 1e9;
    int best_id = -1;

    for(int i=0;i<traj.size();i++)
    {
        if(traj[i].total_cost < best)
        {
            best = traj[i].total_cost;
            best_id = i;
        }
    }

    std::cout << "Best trajectory cost: " << best << std::endl;

    std::ofstream file("trajectories.csv");
    file << "id,x,y,cost\n";

    for(int i=0;i<traj.size();i++)
    {
        file << i << "," << traj[i].x << "," << traj[i].y
             << "," << traj[i].total_cost << "\n";
    }

    file.close();

    std::cout << "Saved trajectories.csv for visualization." << std::endl;

    return 0;
}
