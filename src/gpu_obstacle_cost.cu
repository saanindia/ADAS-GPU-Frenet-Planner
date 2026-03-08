
#include "trajectory.h"
#include <cuda_runtime.h>
#include <math.h>

__global__
void obstacleDistanceKernel(Trajectory* traj,
                            float* obs_x,
                            float* obs_y,
                            int trajN,
                            int obsN)
{
    int tid = blockIdx.x * blockDim.x + threadIdx.x;

    if(tid < trajN)
    {
        float minDist = 1e9;

        for(int i=0;i<obsN;i++)
        {
            float dx = traj[tid].x - obs_x[i];
            float dy = traj[tid].y - obs_y[i];

            float d = sqrtf(dx*dx + dy*dy);

            if(d < minDist)
                minDist = d;
        }

        traj[tid].collision_cost = 10.0f/(minDist+0.1f);
    }
}
