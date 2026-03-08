
import pandas as pd
import matplotlib.pyplot as plt

data = pd.read_csv("trajectories.csv")

plt.scatter(data["x"], data["y"], c=data["cost"], cmap="viridis")
plt.colorbar(label="Cost")
plt.title("Frenet Planner Candidate Trajectories")
plt.xlabel("X")
plt.ylabel("Y")
plt.show()
