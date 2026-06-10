// Peak Index in Mountain Array

#include <iostream>
#include <vector>
using namespace std;

int peakIndex(vector<int> arr)
{
    int size = arr.size();
    int start = 1, end = size - 2;

    while (start <= end)
    {
        int mid = start + (end - start) / 2;
        if (arr.at(mid - 1) < arr.at(mid) && arr.at(mid) > arr.at(mid + 1))
        {
            return mid;
        }
        else if (arr.at(mid - 1) < arr.at(mid))
        {
            start = mid + 1;
        }
        else 
        {
            end = mid - 1;
        }
    }
    return -1;
}

int main()
{

    vector<int> vec = {1, 3, 5, 4, 2};
    int index = peakIndex(vec);
    cout << "The Peak Index is " << index << " with value of " << vec.at(index) << endl;

    return 0;
}