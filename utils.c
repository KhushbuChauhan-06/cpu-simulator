#include <stdio.h>
#include "scheduler.h"

void print_results(PCB p[], int n)
{
    float total_wait=0;
    float total_turn=0;

    printf("\nPID AT BT WT TAT\n");

    for(int i=0;i<n;i++)
    {
        printf("%d %d %d %d %d\n",
        p[i].pid,
        p[i].arrival_time,
        p[i].burst_time,
        p[i].waiting_time,
        p[i].turnaround_time);

        total_wait += p[i].waiting_time;
        total_turn += p[i].turnaround_time;
    }

    printf("\nAverage Waiting Time = %.2f",
            total_wait/n);

    printf("\nAverage Turnaround Time = %.2f\n",
            total_turn/n);
}