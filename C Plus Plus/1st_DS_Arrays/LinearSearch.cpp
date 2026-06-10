#include <iostream>
using namespace std;

// Linear Search Algoritm 
int LinearSearch(int arr[],int size,int target){

    for (int i = 0; i < size; i++)
    {
        if(arr[i] == target ){
            return i;
        }
    }
    return -1;
}
// LSA is the most efficient and easiest way to search a number in a array.
    
int main(){
    
    int arr[] = {34,67,43,21,76,87,4,54,0};
    int size = sizeof(arr)/sizeof(int);
    int target;
    cout << "Type Your Target Number : ";
    cin >> target;
    
    int Answer = LinearSearch(arr,size,target);
    if (Answer == -1)
    {
        cout << "Target is not in the Array" << endl;
    } else {
        cout << "Target " << target << " founded on index " << Answer << endl;
    }
    
    return 0;
}