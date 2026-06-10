#include <iostream>
#include <map>
using namespace std;

// Everything is same in multimap except it can store same keys multiple times
// Multimap cannot be initialised by square bracket, it will take value only with insert fuction
    
int main(){
    
    multimap<string, int> m;

    m.insert({"Apple",200});
    m.insert({"Apple",50});
    m.emplace("Mango",450);
    m.emplace("Mango",250);
    m.emplace("Mango",500);

    m.erase("Apple");
    m.erase(m.find("Mango"));

    for(auto val : m)
    {
        cout << val.first << " " << val.second << endl;
    }


    return 0;
}