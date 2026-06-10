#include <stdio.h>

int main()
{
    int n, r;
    
    printf("Enter Number of Processes : ");
    scanf("%d", &n);

    printf("Enter Number of Resources : ");
    scanf("%d", &r);

    int alloc[n][r];
    int max[n][r];
    int need[n][r];
    int avail[r];

    printf("\nEnter Allocation Matrix :\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < r; j++)
        {
            scanf("%d", &alloc[i][j]);
        }
    }

    printf("\nEnter Max Matrix :\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < r; j++)
        {
            scanf("%d", &max[i][j]);
        }
    }

    printf("\nEnter Available Resources :\n");
    for (int i = 0; i < r; i++)
    {
        scanf("%d", &avail[i]);
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < r; j++)
        {
            need[i][j] = max[i][j] - alloc[i][j];
        }
    }

    int finish[n];
    int safeSeq[n];

    for (int i = 0; i < n; i++)
    {
        finish[i] = 0;
    }

    int count = 0;
    while (count < n)
    {
        int found = 0;
        for (int i = 0; i < n; i++)
        {
            if (finish[i] == 0)
            {
                int possible = 1;
                for (int j = 0; j < r; j++)
                {
                    if (need[i][j] > avail[j])
                    {
                        possible = 0;
                        break;
                    }
                }

                if (possible)
                {
                    for (int j = 0; j < r; j++)
                    {
                        avail[j] += alloc[i][j];
                    }
                    safeSeq[count] = i;
                    finish[i] = 1;
                    count++;
                    found = 1;
                }
            }
        }
        if (found == 0)
        {
            break;
        }
    }

    printf("\nNeed Matrix :\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < r; j++)
        {
            printf("%d ", need[i][j]);
        }
        printf("\n");
    }

    if (count == n)
    {
        printf("\nSystem is in SAFE STATE\n");
        printf("Safe Sequence : ");
        for (int i = 0; i < n; i++)
        {
            printf("P%d ", safeSeq[i]);
        }
        printf("\n");
    }
    else
    {
        printf("\nSystem is in DEADLOCK / UNSAFE STATE\n");
    }

    return 0;
}