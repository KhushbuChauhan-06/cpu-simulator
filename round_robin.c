#include <stdio.h>
#include "scheduler.h"

void round_robin(PCB processes[], int n, int quantum) {

    int time = 0;
    int done;

    do {

        done = 1;

        for(int i = 0; i < n; i++) {

            if(processes[i].remaining_time > 0) {

                done = 0;

                if(processes[i].remaining_time > quantum) {

                    time += quantum;
                    processes[i].remaining_time -= quantum;

                } else {

                    time += processes[i].remaining_time;

                    processes[i].waiting_time =
                        time - processes[i].burst_time;

                    processes[i].remaining_time = 0;

                    processes[i].turnaround_time =
                        processes[i].waiting_time +
                        processes[i].burst_time;
                }
            }
        }

    } while(!done);
}