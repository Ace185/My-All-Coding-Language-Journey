#include <iostream>
using namespace std;

int decToBin(int decimalNum){

    int answer = 0 , power = 1, remainder;

    while(decimalNum > 0){

        remainder = decimalNum % 2;
        decimalNum = decimalNum / 2;
        answer = answer + (remainder * power);
        power = power * 10;
        // cout << remainder;
    }
        // cout << " ";
    return answer;
}
    
int main(){
    
    int decimalNum;
    cout << "Type Your Num : ";
    cin >> decimalNum;

    // for (int i = 0; i <= decimalNum; i++)
    // {
    //     cout << i << " = " << decToBin(i) <<  endl;
    // }
    
    cout << "The Binary Form of " << decimalNum << " is " << decToBin(decimalNum) << endl;

    return 0;
}

// This Binary conversion technique does not reverse the remainder printing, it just calculates the individual position of one from front and later add them.

// Note : Every Odd Number have 1 in the Last Digit of Binary.
