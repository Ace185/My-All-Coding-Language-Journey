#include <iostream>
#include <unordered_map>
using namespace std;
    
// Major difference between map (self balancing tree) and unordered map is time complexity

int main(){
    
    unordered_map<string,int> m;

    m["Paracetamol"] = 5000;
    m["Disprin"] = 200;
    m["Glybnis"] = 2000;
    m["Crocin"] = 1000;
    m["Molaso"] = 100;

    for (auto val : m)
    {
        cout << val.first << " " << val.second << endl;
    }
    
    return 0;
}