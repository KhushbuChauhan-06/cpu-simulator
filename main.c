#include <stdio.h>
#include "scheduler.h"

int main()
{
    int n,choice,quantum;

    printf("Number of processes: ");
    scanf("%d",&n);

    PCB p[n];

    for(int i=0;i<n;i++)
    {
        p[i].pid=i+1;

        printf("\nProcess %d\n",i+1);

        printf("Arrival Time: ");
        scanf("%d",&p[i].arrival_time);

        printf("Burst Time: ");
        scanf("%d",&p[i].burst_time);

        printf("Priority: ");
        scanf("%d",&p[i].priority);

        p[i].remaining_time=p[i].burst_time;
    }

    printf("\n1 FCFS");
    printf("\n2 SJF");
    printf("\n3 SRTF");
    printf("\n4 Round Robin");
    printf("\n5 Priority");

    printf("\nChoice: ");
    scanf("%d",&choice);

    switch(choice)
    {
        case 1: fcfs(p,n); break;
        case 2: sjf(p,n); break;
        case 3: srtf(p,n); break;

        case 4:
        printf("Quantum: ");
        scanf("%d",&quantum);
        round_robin(p,n,quantum);
        break;

        case 5: priority_scheduling(p,n); break;
    }

    print_results(p,n);

    return 0;
}