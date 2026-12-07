#include <stdio.h> // Includes standard input/output functions like printf() and scanf()

int main()
{
    // Declare integer variables and arrays
    int n,       // Stores the total number of processes
        at[10],  // Stores arrival time of processes (not used in this program)
        bt[10],  // Stores burst time of each process
        wt[10],  // Stores waiting time of each process
        tat[10], // Stores turnaround time of each process
        ct[10],  // Stores completion time of each process
        p[10],   // Stores process numbers
        sum,     // Stores cumulative burst time
        i, j, k, // Loop control variables
        temp;    // Temporary variable used for swapping

    float totaltat = 0, // Stores total turnaround time
        totalwt = 0;    // Stores total waiting time

    // Ask the user to enter the total number of processes
    printf("Enter the total number of processes:");

    // Read the number of processes from the user
    scanf("%d", &n);

    // Ask the user to enter process numbers
    printf("\nEnter the process number:\n");

    // Read process numbers into the p[] array
    for (i = 0; i < n; i++)
        scanf("%d", &p[i]);

    // Ask the user to enter burst times
    printf("\nEnter The Process Burst Time\n");

    // Read burst time for each process
    for (i = 0; i < n; i++)
    {
        // Display which process's burst time is required
        printf("Enter Burst time of process[%d]:", i + 1);

        // Store the burst time in the bt[] array
        scanf("%d", &bt[i]);
    }

    // Apply Bubble Sort to arrange processes by burst time
    // The process with the shortest burst time comes first
    for (i = 0; i < n; i++)
    {
        // Compare adjacent burst times
        for (j = 0; j < n - i - 1; j++)
        {
            // Check whether the current burst time is greater
            // than the next burst time
            if (bt[j] > bt[j + 1])
            {
                // Swap the burst times
                temp = bt[j];
                bt[j] = bt[j + 1];
                bt[j + 1] = temp;

                // Swap the corresponding process numbers
                // so that process IDs remain matched with burst times
                temp = p[j];
                p[j] = p[j + 1];
                p[j + 1] = temp;
            }
        }
    }

    // Calculate completion time of each process
    // Completion time is the cumulative sum of burst times
    sum = 0;

    for (j = 0; j < n; j++)
    {
        // Add the current process burst time to the total
        sum = sum + bt[j];

        // Store the completion time of the process
        ct[j] = sum;

        // Display completion time
        printf("%d\t", ct[j]);
    }

    // Calculate turnaround time
    // Turnaround time = Completion time - Arrival time
    // Here arrival time is assumed to be 0 for every process
    for (k = 0; k < n; k++)
    {
        // Since arrival time is 0, TAT = CT
        tat[k] = ct[k];

        // Add turnaround time to the total
        totaltat = totaltat + tat[k];
    }

    // Calculate waiting time
    // Waiting time = Turnaround time - Burst time
    for (k = 0; k < n; k++)
    {
        // Calculate waiting time for each process
        wt[k] = tat[k] - bt[k];

        // Add waiting time to the total
        totalwt = totalwt + wt[k];
    }

    // Display the table headings
    printf("\nProcess\tBT\tTAT\tWT\n\n\n");

    // Display process number, burst time, turnaround time, and waiting time
    for (i = 0; i < n; i++)
    {
        printf("\nP%d\t%d\t%d\t%d\n", p[i], bt[i], tat[i], wt[i]);
    }

    // Calculate and display average turnaround time
    printf("\nAverage TurnaroundTime:%f\n", totaltat / n);

    // Calculate and display average waiting time
    printf("\nAverage Waiting Time:%f", totalwt / n);

    // Return 0 to indicate successful program execution
    return 0;
}
