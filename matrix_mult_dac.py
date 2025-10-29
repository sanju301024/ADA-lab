import matplotlib.pyplot as plt

# Data
n_values = [16, 32,  64, 128, 256,512]
time_values =[0.002000,0.007000,0.066000,0.485000,4.036000,31.946000]
# Plotting
plt.figure(figsize=(10, 6))
plt.plot(n_values, time_values, marker='o', linestyle='-', color='blue')

# Titles and labels
plt.title('Matrix multiplication by divide and conquer: Array Size vs Time Taken')
plt.xlabel('Array Size (n)')
plt.ylabel('Time Taken (seconds)')
plt.grid(True)

# Show data point values
for i in range(len(n_values)):
    plt.text (n_values[i], time_values[i] + 0.00001, f" {time_values[i] :.6f}", 
             ha='center', fontsize=8)

plt.tight_layout()
plt.show()