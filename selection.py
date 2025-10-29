import matplotlib.pyplot as plt

# Data
n_values = [10, 100, 1000, 3000, 5000, 6000, 7000, 8000]
time_values =[0.000003,0.000004,0.000400,0.003418,0.009416,0.013396,0.018288,0.025645]
# Plotting
plt.figure(figsize=(10, 6))
plt.plot(n_values, time_values, marker='o', linestyle='-', color='blue')

# Titles and labels
plt.title('Selection sort: Array Size vs Time Taken')
plt.xlabel('Array Size (n)')
plt.ylabel('Time Taken (seconds)')
plt.grid(True)

# Show data point values
for i in range(len(n_values)):
    plt.text (n_values[i], time_values[i] + 0.00001, f" {time_values[i] :.6f}", 
             ha='center', fontsize=8)

plt.tight_layout()
plt.show()