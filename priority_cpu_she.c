#include <stdio.h>
int main(void)
{
    int p[20], bt[20], pri[20], wt[20], tat[20];
    int i, k, n, temp,te;


    float wtavg = 0.0, tatavg = 0.0;


    // Enter the number of processes
    printf("Enter the number of processes --- ");
    scanf("%d", &n);


    // Validate number of processes
    if (n < 1 || n > 20)
    {
        printf("Number of processes must be between 1 and 20.\n");
           printf("Number of processes must be between 1 and 20.\n");
        return 1;
    }


    // Enter burst time and priority of each process
    for (i = 0; i < n; i++)
    {
        p[i] = i + 1; // Assign process number starting from P1


        printf("Enter the Burst Time & Priority of Process %d --- ", p[i]);
        scanf("%d %d", &bt[i], &pri[i]);


        if (bt[i] <= 0)
        {
            printf("Burst time must be positive.\n");
            return 1;
        }
    }


    // Sort processes according to priority
    // Smaller priority number means higher priority
    for (i = 0; i < n; i++)
    {
        for (k = i + 1; k < n; k++)
        {
            if (pri[i] > pri[k])
            {
                // Swap process numbers
                temp = p[i];
                p[i] = p[k];
                p[k] = temp;


                // Swap burst times
                temp = bt[i];
                bt[i] = bt[k];
                bt[k] = temp;


                // Swap priorities
                temp = pri[i];
                pri[i] = pri[k];
                pri[k] = temp;
            }
        }
    }


    // Calculate waiting time and turnaround time
    wt[0] = 0;
    tat[0] = bt[0];


    // Add first process times to averages
    wtavg = wt[0];
    tatavg = tat[0];


    for (i = 1; i < n; i++)
    {
        // Waiting time = previous waiting time + previous burst time
        wt[i] = wt[i - 1] + bt[i - 1];


        // Turnaround time = waiting time + burst time
        tat[i] = wt[i] + bt[i];


        // Calculate total waiting time
        wtavg = wtavg + wt[i];


        // Calculate total turnaround time
        tatavg = tatavg + tat[i];
    }


    // Display process details
    printf("\nPROCESS\tPRIORITY\tBURST TIME\tWAITING TIME\tTURNAROUND TIME\n");


    for (i = 0; i < n; i++)
    {
        printf("P%d\t%d\t\t%d\t\t%d\t\t%d\n",
               p[i], pri[i], bt[i], wt[i], tat[i]);
    }


    // Display average waiting time
    printf("\nAverag Waiting Time is --- %f", wtavg / n);


    // Display average turnaround time
    printf("\nAverage Turnaround Time is --- %f\n", tatavg / n);
    return 0;
}
