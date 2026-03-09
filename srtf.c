#include <stdio.h>
#include <limits.h>
#include "scheduler.h"

void srtf(PCB p[], int n)
{
    int completed = 0;
    int time = 0;
    int gantt[200];
    int g = 0;

    while(completed < n)
    {
        int idx = -1;
        int min = INT_MAX;

        for(int i=0;i<n;i++)
        {
            if(p[i].arrival_time <= time &&
               p[i].remaining_time > 0 &&
               p[i].remaining_time < min)
            {
                min = p[i].remaining_time;
                idx = i;
            }
        }

        if(idx != -1)
        {
            gantt[g++] = p[idx].pid;

            p[idx].remaining_time--;
            time++;

            if(p[idx].remaining_time == 0)
            {
                completed++;

                p[idx].completion_time = time;

                p[idx].turnaround_time =
                    time - p[idx].arrival_time;

                p[idx].waiting_time =
                    p[idx].turnaround_time -
                    p[idx].burst_time;
            }
        }
        else
            time++;
    }

    print_gantt(gantt,g);
}