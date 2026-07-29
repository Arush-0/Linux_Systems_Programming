#!/bin/bash
THREADS=(1 2 4 8)
for t in "${THREADS[@]}"
do
	echo "Running with $t threads"
	perf stat -x, -e task-clock,context-switches,cycles -o "thread_${t}.csv" ./MT26030_Task4_thread "$t"
done
echo "All runs completed."
