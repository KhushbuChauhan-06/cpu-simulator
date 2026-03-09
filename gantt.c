#include <stdio.h>
#include "scheduler.h"

void print_gantt(int gantt[], int time)
{
    printf("\nGantt Chart:\n");

    for(int i=0;i<time;i++)
        printf("| P%d ", gantt[i]);

    printf("|\n");

    for(int i=0;i<=time;i++)
        printf("%d   ", i);

    printf("\n");
}