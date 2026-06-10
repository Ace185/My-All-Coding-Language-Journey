#include <iostream>
using namespace std;

int binToDec(int binaryNum){

    int answer = 0, power = 1;

    while (binaryNum > 0)
    {
        int remainder = binaryNum % 10;
        answer = answer + (remainder * power);
        binaryNum = binaryNum / 10;
        power = power * 2;
    }
    
    return answer;
}
    
int main(){
    
    int binaryNum;
    cout << "Type Your Num : ";
    cin >> binaryNum;

    cout << "The Decimal Number for Binary " << binaryNum << " is " << binToDec(binaryNum) << endl;
    
    return 0;
}

// There exist a different method to store the negative number

// Steps to convert negative number to binary form :-
// Step 1 : Convert the positive form of number into binary form
// Step 2 : Write a '0' to the left side of the binary number as a prefix
//          This added '0' is called MSB (Most Significant Bit). This bit decides the sign 
//          of a number.
//          0 -> +ve  &  1 -> -ve
// Step 3 : Then apply one's complement to the number
//                  1 -> 0     &     0 -> 1
// Step 4 : Add 1 to the complemented number. This final binary number is called 
//          Two's Complement
// Now you have converted the decimal negative number to the binary form

// Steps to convert negative binary number into decimal number :-
// To Apply this rule, you should already know that the given binary number is negative or not
// Step 1 : First apply one's complement conversion.
// Step 2 : Then add 1 to the binary number.
