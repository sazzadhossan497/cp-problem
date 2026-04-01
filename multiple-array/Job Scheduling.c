#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Job {
    char id;
    int deadline;
    int profit;
};

int min(int a, int b) {
    return (a < b) ? a : b;
}

int compare(const void *a, const void *b) {
    return ((struct Job *)b)->profit - ((struct Job *)a)->profit;
}

void jobScheduling(struct Job jobs[], int n) {
    qsort(jobs, n, sizeof(struct Job), compare);

    int maxDeadline = 0;
    for (int i = 0; i < n; i++)
        if (jobs[i].deadline > maxDeadline)
            maxDeadline = jobs[i].deadline;

    char schedule[maxDeadline];
    int slot[maxDeadline];
    memset(slot, -1, sizeof(slot));
    memset(schedule, ' ', sizeof(schedule));

    int totalProfit = 0;

    for (int i = 0; i < n; i++) {
        for (int j = min(maxDeadline, jobs[i].deadline) - 1; j >= 0; j--) {
            if (slot[j] == -1) {
                slot[j] = i;
                schedule[j] = jobs[i].id;
                totalProfit += jobs[i].profit;
                break;
            }
        }
    }

    printf("Scheduled Jobs: ");
    for (int i = 0; i < maxDeadline; i++) {
        if (schedule[i] != ' ')
            printf("%c ", schedule[i]);
    }

    printf("\nTotal Profit: %d\n", totalProfit);
}

int main() {
    struct Job jobs[] = {{'A', 2, 100}, {'B', 1, 19}, {'C', 2, 27}, {'D', 1, 25}, {'E', 3, 15}};
    int n = sizeof(jobs) / sizeof(jobs[0]);

    jobScheduling(jobs, n);

    return 0;
}

