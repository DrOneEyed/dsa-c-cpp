#include <iostream>
#include <algorithm>
using namespace std;

struct Process {
    int pid; // process id
    int bt;  // burst time
    int at;  // arrival time
};

// comparison function to sort the processes by arrival time
bool comparison(Process a, Process b) { 
    return (a.at < b.at); 
}

// comparison function to sort the processes by burst time
bool comparison2(Process a, Process b) { 
    return (a.bt < b.bt);
}

int main() {
    Process proc[] = {{1, 6, 1}, {2, 8, 1}, {3, 7, 2}, {4, 3, 3}};
    int n = sizeof proc / sizeof proc[0];

    sort(proc, proc + n, comparison); // sort processes by arrival time

    int curr_time = 0;
    for (int i = 0; i < n; i++) {
        if (curr_time <= proc[i].at) {
            curr_time = proc[i].at;
        }
        curr_time += proc[i].bt;
        cout << "Process " << proc[i].pid << " finished at " << curr_time << endl;
    }

    return 0;
}
