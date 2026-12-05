#include <stdio.h>

int main() {
    int n, tq;
    int bt[10], rt[10];
    int wt[10] = {0}, tat[10];
    int i, time = 0, remain, flag = 0;
    printf("Enter number of processes: ");
    scanf("%d", &n);

    remain = n;

    printf("Enter burst time of each process:\n");
    for (i = 0; i < n; i++) {
        printf("P%d: ", i + 1);
        scanf("%d", &bt[i]);
        rt[i] = bt[i];
    }

    printf("Enter Time Quantum: ");
    scanf("%d", &tq);

    for (i = 0; remain != 0;) {
        if (rt[i] <= tq && rt[i] > 0) {
            time += rt[i];
            rt[i] = 0;
            flag = 1;
        }
        else if (rt[i] > 0) {
            rt[i] -= tq;
            time += tq;
        }

        if (flag == 1 && rt[i] == 0) {
            remain--;
            tat[i] = time;
            wt[i] = tat[i] - bt[i];
            flag = 0;
        }

        if (i == n - 1)
            i = 0;
        else
            i++;
    }

    float avgWT = 0, avgTAT = 0;

    printf("\nProcess\tBurst\tWaiting\tTurnaround\n");
    for (i = 0; i < n; i++) {
        printf("P%d\t%d\t%d\t%d\n", i + 1, bt[i], wt[i], tat[i]);
        avgWT += wt[i];
        avgTAT += tat[i];
    }

    printf("\nAverage Waiting Time = %.2f", avgWT / n);
    printf("\nAverage Turnaround Time = %.2f\n", avgTAT / n);

    return 0;
}
