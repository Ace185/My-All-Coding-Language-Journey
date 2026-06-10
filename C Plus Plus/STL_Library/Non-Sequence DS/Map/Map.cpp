#include <iostream>
#include <map>
using namespace std;

// The Key of Map is unique
// The data printed will always come in ascending order of key (Lexicographically)
// Data of Maps behaves like a pair

int main()
{

    map<string, int> m;

    m["Paracetamol"] = 5000;
    m["Disprin"] = 200;
    m["Glybnis"] = 2000;
    m["Crocin"] = 1000;
    m["Molaso"] = 100;

    // Map Functions
    // Insert (push) & emplace
    m.insert({"Zandu", 10000});
    m.emplace("Acetylin", 10000);

    // Erase
    m.erase("Molaso");

    for (auto val : m)
    {
        cout << val.first << " " << val.second << endl;
    }
    cout << endl;

    // Count -> Counts the number of instances, that the specific key appears (works in multimap)
    cout << "Crocin : " << m.count("Crocin") << endl;

    // Value Printing
    cout << "Value of Crocin : " << m["Crocin"] << endl;

    // Size
    cout << "Size : " << m.size() << endl;

    // Find ---> Returns end() value if key not found else returns iterator
    if (m.find("Disprin") != m.end())
    {
        cout << "Key Founded" << endl;
    }
    else
    {
        cout << "Key Not Founded" << endl;
    }

    // Empty
    if (m.empty())
    {
        cout << "Map is Empty" << endl;
    }
    else {
        cout << "Map is not Empty" << endl;
    }
    return 0;
}