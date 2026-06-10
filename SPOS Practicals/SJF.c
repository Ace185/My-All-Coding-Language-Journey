#include <stdio.h>

struct Process
{
    char name[10];
    int et, wt, tat;
};

void sort(struct Process p[], int n)
{
    for (int i = 0; i < n-1; i++)
    {
        for (int j = 0; j < n-i-1; j++)
        {
            if (p[j].et > p[j+1].et)
            {
                struct Process temp = p[j];
                p[j] = p[j+1];
                p[j+1] = temp;
            }
        }
    }
}

int main()
{
    int n;
    printf("Enter Number of Processes : ");
    scanf("%d",&n);

    struct Process process[n];

    for (int i = 0; i < n; i++)
    {
        printf("Enter Name of Process %d : ",i+1);
        scanf("%s",process[i].name);

        printf("Enter Execution Time of Process %d : ",i+1);
        scanf("%d",&process[i].et);
    }

    sort(process,n);

    process[0].wt = 0;
    process[0].tat = process[0].et;
    
    for (int i = 1; i < n; i++)
    {
        process[i].wt = process[i-1].tat;
        process[i].tat = process[i].et + process[i].wt;
    }
    
    printf("Process\tET\tWT\tTAT\n");
    for (int i = 0; i < n; i++)
    {
        printf("  %s   \t%d\t%d\t%d\n",process[i].name,process[i].et,process[i].wt,process[i].tat);
    }
    
    float avg_wt, avg_tat, sum_wt = 0, sum_tat = 0;

    for (int i = 0; i < n; i++)
    {
        sum_wt = sum_wt + process[i].wt;
        sum_tat = sum_tat + process[i].tat;
    }

    avg_wt = sum_wt / n;
    avg_tat = sum_tat / n;

    printf("Average Waiting Time = %f\n",avg_wt);
    printf("Average Turnaround Time = %f\n",avg_tat);

    return 0;
}