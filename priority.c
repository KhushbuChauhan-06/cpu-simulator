#include <stdio.h>
#include "scheduler.h"

void priority_scheduling(PCB processes[], int n) {

    PCB temp;

    for(int i = 0; i < n-1; i++) {
        for(int j = i+1; j < n; j++) {

            if(processes[i].priority > processes[j].priority) {

                temp = processes[i];
                processes[i] = processes[j];
                processes[j] = temp;

            }
        }
    }

    int time = 0;

    for(int i = 0; i < n; i++) {

        processes[i].waiting_time = time;
        time += processes[i].burst_time;

        processes[i].turnaround_time =
            processes[i].waiting_time + processes[i].burst_time;
    }
}