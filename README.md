
# Modern GPU Accelerated Frenet Planner

A simplified autonomous driving trajectory planner using Frenet coordinates with CUDA-based GPU acceleration for trajectory cost and obstacle evaluation.

Features
--------
- Frenet coordinate planning (s, d)
- Quintic polynomial trajectory generation
- GPU obstacle distance evaluation
- CPU baseline cost computation
- CSV export for trajectory visualization
- Python visualization script

Build
-----
mkdir build
cd build
cmake ..
make

Run
---
./frenet_planner_demo

Visualization
-------------
After running the planner:

python3 visualization/plot_trajectories.py trajectories.csv
