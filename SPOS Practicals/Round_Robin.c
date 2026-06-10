#include <stdio.h>

struct Process
{
    char name[5];
    float et,tat;
};

float sum(struct Process arr[], int size)
{
    float result = 0;
    for (int i = 0; i < size; i++)
    {
        result = result + arr[i].et;
    }
    return result;
}

int main()
{
    int num;
    printf("Enter Number of Process : ");
    scanf("%d",&num);
    struct Process p[num];

    int count = 0;
    float timeQ, t = 0;
    printf("Enter Time Quantum : ");
    scanf("%f",&timeQ);

    for (int i = 0; i < num; i++)
    {
        printf("Enter Name of Process : ");
        scanf("%s",p[i].name);
        
        printf("Enter Execution Time of Process : ");
        scanf("%f",&p[i].et);
    }
    
    printf("Clock\tTime\t");
    for (int i = 0; i < num; i++)
    {
        printf("%s\t",p[i].name);
    }
    printf("\n");

    for (int i = 0; ;i=(i+1)%num)
    {
        if (!(sum(p, num)))
        {
            break;
        }

        if (p[i].et == 0)
        {
            continue;
        }

        printf("%d\t%.2f\t",count,t);
        for (int j = 0; j < num; j++)
        {
            printf("%.2f\t",p[j].et);
        }
        printf("\n");

        if ((p[i].et) <= timeQ)
        {
            p[i].et = 0;
            p[i].tat = t;
        }
        else
        {
            p[i].et -= timeQ;
        }

        t+=timeQ;
        count+=1;
    }

    printf("\n");
    for (int i = 0; i < num; i++)
    {
        printf("Turn Around Time %s : %f\n",p[i].name, p[i].tat);
    }

    printf("\nProgram Ended\n");

    return 0;
}