#include <iostream>
#include <vector>
using namespace std;

int binarySearch(vector<int> arr, int target)
{
    int size = arr.size();
    int start = 0, end = size - 1;
    while (start <= end)
    {
        int middleDex = (start + end) / 2;  // middleDex = start + (end - start) / 2;
        if (arr.at(middleDex) > target)
        {
            end = middleDex - 1;
        }
        else if (arr.at(middleDex) < target)
        {
            start = middleDex + 1;
        }
        else
        {
            return middleDex;
        }
    }
    return -1;
}

int main()
{

    vector<int> vec = {1, 4, 6, 7};
    int target = 3;
    int Result = binarySearch(vec, target);
    cout << "The Target is at Index " << Result << endl;
    return 0;
}