#include <iostream>
#include <vector>
using namespace std;

int modifiedBinarySearch(vector<int> arr, int target)
{
    int size = arr.size();
    int start = 0;
    int end = size - 1;
    while (start <= end)
    {
        int mid = (start + end) / 2;
        if (arr.at(mid) == target)
        {
            return mid;
        }

        if (arr.at(start) <= arr.at(mid))
        {
            if (arr.at(start) <= target && target <= arr.at(mid))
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
            if (arr.at(mid) <= target && target <= arr.at(end))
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
    vector<int> vec = {4, 5, 6, 1, 2, 3};
    int target = 2;
    int index = modifiedBinarySearch(vec, target);
    cout << "The Index at which target found is " << index << endl;
    return 0;
}