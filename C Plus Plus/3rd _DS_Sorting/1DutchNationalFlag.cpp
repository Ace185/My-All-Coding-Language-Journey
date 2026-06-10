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

    int low = 0, mid = 0, high = size - 1;
    while (mid <= high)
    {
        if (vec.at(mid) == 0)
        {
            swap(vec.at(low),vec.at(mid));
            low++;
            mid++;
        } else if (vec.at(mid) == 1)
        {
            mid++;
        } else {
            swap(vec.at(high),vec.at(mid));
            high--;
        }
    }
        
        printArray(vec);

    return 0;
}