#include <iostream>
using namespace std;
    
    int main(){
    
    int size;
    cout << "Type the Size of Array : ";
    cin >> size;
    int arr[size];
    cout << "Type the Contents of Array : ";
    for (int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }

    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < i; j++)
        {
            // if ()
            // {
                 
                 
            // }
            
        }
        
        
        
        int count = 1;
        for (int j = 0; j < size; j++)
        {
            
            if (arr[i] == arr[j])
            {
                count++;
            }
        }
        cout << "|  " << arr[i] << "  |  " << count << "  |" << endl;
    }
    
    
    return 0;
}