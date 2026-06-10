// Write a function to reverse a integer.
#include <iostream>
using namespace std;

int countDigits(int num){
    int count = 0;
    while (num > 0)
    {
        num = num /10;
        count++;
    }
    return count - 1;
}

int main(){

    int integer, remainder, power = 1, answer = 0;
    cout << "Type a Number : ";
    cin >> integer;

    for (int i = 0; i < countDigits(integer); i++)
    {
        power = power * 10;
    }
    
    while (integer > 0)
    {
        remainder = integer % 10;
        integer = integer / 10;
        answer = answer + (remainder * power);
        power = power / 10;
    }
    
    cout << "The Reversed Number is " << answer << endl;
    return 0;
}

// #include <iostream>
// using namespace std;

// int reverseInteger(int num) {
//     int reversed = 0;
//     while (num > 0) {
//         int remainder = num % 10; // Get the last digit
//         reversed = reversed * 10 + remainder; // Build the reversed number
//         num /= 10; // Remove the last digit
//     }
//     return reversed;
// }

// int main() {
//     int integer;
//     cout << "Type a Number: ";
//     cin >> integer;

//     if (integer < 0) {
//         cout << "Reversed: -" << reverseInteger(-integer) << endl; // Handle negative numbers
//     } else {
//         cout << "Reversed: " << reverseInteger(integer) << endl;
//     }

//     return 0;
// }
