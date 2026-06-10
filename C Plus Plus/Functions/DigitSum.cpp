#include <iostream>
using namespace std;

int digitSum(int num){

    int digit, sum = 0;
    while (num > 0)
    {
        digit = num%10;
        num = num / 10;
        sum = sum + digit;
    }
    return sum;
}
    
int main(){
    
    int num;
    cout << "Type Your Number : ";
    cin >> num;

    digitSum(num);
    cout << "The Sum of Digits are " << digitSum(num) << endl;
    
    return 0;
}