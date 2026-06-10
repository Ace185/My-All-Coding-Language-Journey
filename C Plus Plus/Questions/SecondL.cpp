#include <iostream>
#include <vector>
using namespace std;

int secondLargest(vector<int> &arr)
{
    int size = arr.size();
    int largest = arr.at(0);
    int second = arr.at(0);
    int third = arr.at(0);
    for (int i = 1; i < size; i++)
    {
        if (arr.at(i) > largest)
        {
            third = second;
            second = largest;
            largest = arr.at(i);
        }
        else if (arr.at(i) < largest && arr.at(i) > second)
        {
            third = second;
            second = arr.at(i);
        }
        else if (arr.at(i) < second && arr.at(i) > third){
            third = arr.at(i);
        }
    }
    return third;
}

int main()
{
    vector<int> vec = {12,43,81,56,2,50};
    cout << "The Third Largest Number is " << secondLargest(vec) << endl;
    return 0;
}