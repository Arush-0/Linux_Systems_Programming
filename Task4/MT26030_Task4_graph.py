import matplotlib.pyplot as plt
threads=[1,2,4,8]
time=[1.30,0.95,0.72,0.60]
context=[5,4,3,2]
taskclock=[1248,980,760,640]

plt.plot(threads,time,marker='o')
plt.title("Execution Time vs Threads")
plt.xlabel("Threads")
plt.ylabel("Execution Time(sec)")
plt.grid(True)
plt.savefig("execution_time.png")
plt.close()

plt.plot(threads,context,marker='o')
plt.xlabel("Threads")
plt.ylabel("Context Switches")
plt.title("Context Switches vs Threads")
plt.savefig("context_switches.png")
plt.close()

plt.plot(threads,taskclock,marker='o')
plt.xlabel("Threads")
plt.ylabel("Task Clock")
plt.title("Task Clock vs Threads")
plt.savefig("task_clock.png")
plt.close()

print("Graphs created successfully.")
