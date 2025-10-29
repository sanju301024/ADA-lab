import matplotlib.pyplot as plt

# Data
n_values = [10, 20,  30, 40,50]
time_values =[0.009000,0.012000,0.010000,0.028000,0.022000]
# Plotting
plt.figure(figsize=(10, 6))
plt.plot(n_values, time_values, marker='o', linestyle='-', color='blue')

# Titles and labels
plt.title('computation of fibonacci series by memoization(Top down) approach: ')
plt.xlabel('Total no of terms')
plt.ylabel('Time Taken (seconds)')
plt.grid(True)

# Show data point values
for i in range(len(n_values)):
    plt.text (n_values[i], time_values[i] + 0.00001, f" {time_values[i] :.6f}", 
             ha='center', fontsize=8)

plt.tight_layout()
plt.show()