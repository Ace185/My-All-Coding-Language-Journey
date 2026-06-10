#include <stdio.h>

struct Process
{
    char name[5];
    float bt, rt, tat;
};

float sum(struct Process arr[], int size)
{
    float result = 0;

    for (int i = 0; i < size; i++)
    {
        result += arr[i].rt;
    }

    return result;
}

int main()
{
    int num;

    printf("Enter Number of Processes: ");
    scanf("%d", &num);

    struct Process p[num];

    float tq, t = 0;

    printf("Enter Time Quantum: ");
    scanf("%f", &tq);

    for (int i = 0; i < num; i++)
    {
        printf("Enter Process Name: ");
        scanf("%s", p[i].name);

        printf("Enter Burst Time: ");
        scanf("%f", &p[i].bt);

        p[i].rt = p[i].bt;
    }

    printf("\nClock\tTime\t");

    for (int i = 0; i < num; i++)
    {
        printf("%s\t", p[i].name);
    }

    printf("\n");

    int count = 0;

    for (int i = 0; ; i = (i + 1) % num)
    {
        printf("%d\t%.2f\t", count, t);

        for (int j = 0; j < num; j++)
        {
            printf("%.2f\t", p[j].rt);
        }

        printf("\n");

        if (sum(p, num) == 0)
        {
            break;
        }

        if (p[i].rt == 0)
        {
            continue;
        }

        if (p[i].rt <= tq)
        {
            t += p[i].rt;
            p[i].rt = 0;
            p[i].tat = t;
        }
        else
        {
            p[i].rt -= tq;
            t += tq;
        }

        count++;
    }

    printf("\nTurn Around Time:\n");

    for (int i = 0; i < num; i++)
    {
        printf("%s = %.2f\n", p[i].name, p[i].tat);
    }

    return 0;
}