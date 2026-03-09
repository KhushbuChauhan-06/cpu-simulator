#ifndef SCHEDULER_H
#define SCHEDULER_H

#include "process.h"

#define CONTEXT_SWITCH 1

void fcfs(PCB processes[], int n);
void sjf(PCB processes[], int n);
void srtf(PCB processes[], int n);     // NEW
void round_robin(PCB processes[], int n, int quantum);
void priority_scheduling(PCB processes[], int n);

void print_results(PCB processes[], int n);

void print_gantt(int gantt[], int time);   // NEW

#endif