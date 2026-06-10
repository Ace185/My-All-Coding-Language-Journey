#include <stdio.h>

void print(int arr[], int size)
{
    printf("\nPage Frame : { ");
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("}\n\n");
}

int linearSearch(int arr[], int target, int size)
{
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == target)
        {
            return i;
        }
    }
    return -1;
}

int main()
{
    int pf_size;
    printf("Enter Size of Page Frame : ");
    scanf("%d", &pf_size);

    int pageFrame[pf_size];

    for (int i = 0; i < pf_size; i++)
    {
        pageFrame[i] = -1;
    }

    print(pageFrame, pf_size);

    int hit = 0, fault = 0;
    while (1)
    {
        int choice;
        printf("-------------------------------------------------\n");
        printf("Enter 0 to Exit\n");
        printf("Enter Any other Number for New Page \n\n");

        printf("Enter Choice : ");
        scanf("%d", &choice);


        if (choice)
        {
            int page;
            printf("Enter Page Number : ");
            scanf("%d", &page);

            int pSearch = linearSearch(pageFrame, page, pf_size);

            if (pSearch == -1)
            {
                fault++;
                int eSearch = linearSearch(pageFrame, -1, pf_size);
                if (eSearch != -1)
                {
                    pageFrame[eSearch] = page;
                    print(pageFrame, pf_size);
                    printf("Page Fault!!\n");
                }
                else
                {
                    for (int j = 0; j < pf_size - 1; j++)
                    {
                        pageFrame[j] = pageFrame[j + 1];
                    }
                    pageFrame[pf_size - 1] = page;
                    print(pageFrame, pf_size);
                    printf("Page Fault!!\n");
                }
            }
            else
            {
                hit++;
                print(pageFrame, pf_size);
                printf("Page Hit!!\n");
            }
        }
        else
        {
            printf("Program Ended\n");
            break;
        }
    }

    int total = hit + fault;

    float hit_ratio = (float)hit / total;
    float fault_ratio = (float)fault / total;

    printf("\n");
    printf("Hit Ratio = %f\n",hit_ratio*100);
    printf("Fault Ratio = %f\n",fault_ratio*100);

    return 0;
}