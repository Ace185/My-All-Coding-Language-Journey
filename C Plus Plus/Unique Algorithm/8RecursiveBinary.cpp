#include <iostream>
#include <vector>
using namespace std;

int recursiveBinary(vector<int> arr, int start, int end, int target)
{
    if (start <= end)
    {
        int size = arr.size();
        int middle = (start + end) / 2;
        if (target > arr.at(middle))
        {
            return recursiveBinary(arr, middle + 1, end, target);
        }
        else if (target < arr.at(middle))
        {
            return recursiveBinary(arr, start, middle - 1, target);
        }
        else
        {
            return middle;
        }
    }
    return -1;
}

int main()
{


    vector<int> vec = {2, 4, 6, 7, 9, 78};
    int size = vec.size();
    int target = 77;
    int index = recursiveBinary(vec, 0, size - 1, target);
    cout << "The Target is Founded at Index " << index << endl;

    return 0;
}

