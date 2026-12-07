

#include <stdio.h>


int main(void)
{
    int i, j, n;
    int bu[10], wa[10], tat[10], t, ct[10], max;
    float awt = 0, att = 0, temp = 0;


    // Enter number of processes
    printf("Enter the no of processes -- ");
    scanf("%d", &n);


    // Check number of processes
    if (n < 1 || n > 10)
    {
        printf("Please enter processes between 1 and 10.\n");
        return 1;
    }


    // Enter burst time of each process
    for (i = 0; i < n; i++)
    {
        printf("\nEnter Burst Time for process %d -- ", i + 1);
        scanf("%d", &bu[i]);


        // Store original burst time
        ct[i] = bu[i];


        // Check burst time
        if (bu[i] <= 0)
        {
            printf("Burst time must be positive.\n");
            return 1;
        }
    }


    // Enter time quantum
    printf("\nEnter the size of time slice -- ");
    scanf("%d", &t);


    // Check time quantum
    if (t <= 0)
    {
        printf("Time slice must be positive.\n");
        return 1;
    }


    // Find maximum burst time
    max = bu[0];


    for (i = 1; i < n; i++)
    {
        if (max < bu[i])
            max = bu[i];
    }


    // Apply Round Robin scheduling
    for (j = 0; j < (max / t) + 1; j++)
    {
        for (i = 0; i < n; i++)
        {
            // Check whether process is unfinished
            if (bu[i] != 0)
            {
                // If remaining burst time is less than
                // or equal to time quantum
                if (bu[i] <= t)
                {
                    // Calculate turnaround time
                    tat[i] = temp + bu[i];


                    // Update elapsed CPU time
                    temp = temp + bu[i];


                    // Process has completed
                    bu[i] = 0;
                }
                else
                {
                    // Execute process for one time quantum
                    bu[i] = bu[i] - t;


                    // Update elapsed CPU time
                    temp = temp + t;
                }
            }
        }
    }


    // Calculate waiting time and averages
    for (i = 0; i < n; i++)
    {
        // Waiting time = Turnaround time - Burst time
        wa[i] = tat[i] - ct[i];


        // Add turnaround time
        att = att + tat[i];


        // Add waiting time
        awt = awt + wa[i];
    }


    // Display average turnaround time
    printf("\nThe Average Turnaround time is -- %f", att / n);


    // Display average waiting time
    printf("\nThe Average Waiting time is -- %f", awt / n);


    // Display process details
    printf("\n\nPROCESS\tBURST TIME\tWAITING TIME\tTURNAROUND TIME\n");


    for (i = 0; i < n; i++)
    {
        printf("\t%d\t%d\t\t%d\t\t%d\n",
               i + 1, ct[i], wa[i], tat[i]);
    }


    return 0;
}
