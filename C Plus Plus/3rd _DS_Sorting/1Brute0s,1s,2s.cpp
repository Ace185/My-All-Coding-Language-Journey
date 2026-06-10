#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void printArray(vector<int> arr)
{
    int size = arr.size();
    for (int i = 0; i < size; i++)
    {
        cout << arr.at(i) << " ";
    }
    cout << endl;
}

int main()
{

    int size;
    cout << "Total Amount of Numbers : ";
    cin >> size;
    vector<int> vec(size);
    cout << "Type the Numbers : ";
    for (int i = 0; i < size; i++)
    {
        cin >> vec.at(i);
    }

    // sort(vec.begin(),vec.end()); // Brute Force Approach [O(nlogn)]

    int zero = 0, one = 0, two = 0;
    for (int i = 0; i < size; i++)
    {
        if (vec.at(i) == 0)
        {
            zero++;
        }
        else if (vec.at(i) == 1)
        {
            one++;
        }
        else
        {
            two++;
        }
    }

    for (int i = 0; i < zero; i++)
    {
        vec.at(i) = 0;
    }
    for (int i = zero; i < one + zero; i++)
    {
        vec.at(i) = 1;
    }
    for (int i = zero + one; i < size; i++)
    {
        vec.at(i) = 2;
    }

    // int index = 0;

    // for (int i = 0; i < zero; i++)
    //     vec[index++] = 0;

    // for (int i = 0; i < one; i++)
    //     vec[index++] = 1;

    // for (int i = 0; i < two; i++)
    //     vec[index++] = 2;

    printArray(vec);

    return 0;
}