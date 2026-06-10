#include <iostream>
#include <vector>
using namespace std;

int singleElement(vector<int> arr)
{
    int size = arr.size();
    if (size == 1)
        return 0;
    if (arr.at(0) != arr.at(1))
        return 0;
    if (arr.at(size - 1) != arr.at(size - 2))
        return size - 1;

    int start = 0;
    int end = size - 1;
    while (start <= end)
    {
        int mid = start + (end - start) / 2;
        if (arr.at(mid - 1) != arr.at(mid) && arr.at(mid) != arr.at(mid + 1))
        {
            return mid;
        }
        if (mid % 2 == 0)
        {
            if (arr.at(mid - 1) == arr.at(mid))
            {
                end = mid - 1;
            }
            else
            {
                start = mid + 1;
            }
        }
        else
        {
            if (arr.at(mid - 1) == arr.at(mid))
            {
                start = mid + 1;
            }
            else
            {
                end = mid - 1;
            }
        }
    }

    return -1;
}

int main()
{
    vector<int> vec = {3,3,1,1,3,3,7,7,9,9,5};
    int index = singleElement(vec);
    cout << "The Single Element is " << vec.at(index) << " at index of " << index << endl;

    return 0;
}

