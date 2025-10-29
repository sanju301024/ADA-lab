import matplotlib.pyplot as plt

# Data
n_values = [10, 100, 1000, 3000, 5000, 6000, 7000, 8000]
time_values =[0.000000,0.000010,0.000235,0.002016,0.005221,0.007554,0.009739,0.012276]
# Plotting
plt.figure(figsize=(10, 6))
plt.plot(n_values, time_values, marker='o', linestyle='-', color='blue')

# Titles and labels
plt.title('Quick sort: Array Size vs Time Taken')
plt.xlabel('Array Size (n)')
plt.ylabel('Time Taken (seconds)')
plt.grid(True)

# Show data point values
for i in range(len(n_values)):
    plt.text (n_values[i], time_values[i] + 0.00001, f" {time_values[i] :.6f}", 
             ha='center', fontsize=8)

plt.tight_layout()
plt.show()