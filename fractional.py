import matplotlib.pyplot as plt

# Data
n_values = [ 10000, 20000, 30000, 40000, 50000]
time_values =[0.269000,1.321000,3.316000,6.293000,10.152000]
# Plotting
plt.figure(figsize=(10, 6))
plt.plot(n_values, time_values, marker='o', linestyle='-', color='blue')

# Titles and labels
plt.title('Fractional Knapsack: Values vs Time taken at weight=25')
plt.xlabel('Values (n)')
plt.ylabel('Time Taken (seconds)')
plt.grid(True)

# Show data point values
for i in range(len(n_values)):
    plt.text (n_values[i], time_values[i] + 0.00001, f" {time_values[i] :.6f}", 
             ha='center', fontsize=8)

plt.tight_layout()
plt.show()
