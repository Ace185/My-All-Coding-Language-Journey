#include <iostream>
#include <string>
#include <cstring>
#include <limits>
using namespace std;
    
int main(){
    
    int arr[] = {21,45,76};
    cout << "arr = " << arr << endl;

    char str[] = {'h','e','l','l','o','\0'};   // Character Array or CStrings
    cout << "str = " << str << endl;

    char str1[] = "hello";   // String Literals
    cout << "str1 = " << str1 << endl;
    for (int i = 0; str1[i] != '\0'; i++)
    {
        cout << str1[i];
    }
    cout << endl; 
    // \0 is null character which is used to end the strings

    cout << "Character Array = " << strlen(str1) << endl;

    // String Input
    char string1[100];
    cout << "Enter a char array : ";
    cin >> string1;
    cout << "Output : " << string1 << endl;

    // cin cannot take whole sentence as a string
    char string2[100];
    cout << "Enter a Sentence : ";
    cin >> string2;
    cout << "Output : " << string2 << endl;

    // cin.getline
    char string3[100];
    cout << "Enter Sentence : ";
    // Removes the \n stored in buffer of cin
    cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
    cin.getline(string3,100); // cin.getline(string name, length, delimiter)
    cout << "Full Line : " << string3 << endl;

    // Delimiter -> Input taking is stopped when a specified character is encountered
    char unique[50], mono[50];
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << "Experiment 1 : ";
    cin.getline(unique,50,'.');
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << "Experiment 2 : ";
    cin.getline(mono,50,'.');
    cout << "Experiment 1 : " << unique << endl;
    cout << "Experiment 2 : " << mono << endl;

    return 0;
}