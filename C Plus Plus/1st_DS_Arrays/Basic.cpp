#include <iostream>
using namespace std;
    
int main(){
    
    int rollCall[3] = {12,45,0};

    cout << "Type Values of Array : ";
    for (int i = 0; i < 3; i++)
    {
        cin >> rollCall[i];
    }
    
    for (int i = 0; i < 3; i++)
    {
        cout << rollCall[i] << endl;
    }
    
    return 0;
}