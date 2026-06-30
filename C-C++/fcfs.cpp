#include <iostream>
#include <algorithm>
using namespace std;

struct Process {
    int pid; // process id
    int bt;  // burst time
    int at;  // arrival time
    int ct;  // completion time
    int tat; // turnaround time
    int wt;  // waiting time
};

// comparison function to sort the processes by arrival time
bool comparison(Process a, Process b) { 
    return (a.at < b.at); 
}

int main()
{
    Process proc[] = {{1, 6, 1}, {2, 8, 2}, {3, 7, 3}, {4, 3, 4}};
    int n = sizeof proc / sizeof proc[0];

    sort(proc, proc + n, comparison); // sort processes by arrival time

    int curr_time = 0;
    for (int i = 0; i < n; i++) {
        if (curr_time <= proc[i].at) {
            curr_time = proc[i].at;
        }
        curr_time += proc[i].bt;
        proc[i].ct = curr_time;
        proc[i].tat = proc[i].ct - proc[i].at;
        proc[i].wt = proc[i].tat - proc[i].bt;
    }

    cout << "PID\tBT\tAT\tCT";
}