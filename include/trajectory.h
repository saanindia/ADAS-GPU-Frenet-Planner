
#pragma once

struct Trajectory
{
    float x;
    float y;
    float curvature;
    float jerk;
    float collision_cost;
    float total_cost;
};
