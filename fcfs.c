#include <stdio.h>
#include "scheduler.h"

void fcfs(PCB p[], int n)
{
    int time = 0;
    int gantt[100];
    int g = 0;

    for(int i=0;i<n;i++)
    {
        if(time < p[i].arrival_time)
            time = p[i].arrival_time;

        p[i].start_time = time;

        for(int j=0;j<p[i].burst_time;j++)
        {
            gantt[g++] = p[i].pid;
            time++;
        }

        p[i].completion_time = time;

        time += CONTEXT_SWITCH;

        p[i].turnaround_time =
            p[i].completion_time - p[i].arrival_time;

        p[i].waiting_time =
            p[i].turnaround_time - p[i].burst_time;
    }

    print_gantt(gantt,g);
}