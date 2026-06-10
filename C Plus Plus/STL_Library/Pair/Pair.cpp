// Pairs are part of CPP utility library
#include <iostream>
#include <vector>
using namespace std;
    
int main(){
    
    pair<int,int> p1 = {2,5};
    pair<int,char> p2 = {120,'k'};
    
    cout << "Pair 1 : " << p1.first << " " << p1.second << endl;
    cout << "Pair 2 : " << p2.first << " " << p2.second << endl;

    // Pairs of Pair
    pair<int,pair<char,char>> pop = {50,{'s','f'}}; 
    cout << "Pairs of Pair : " << pop.first << " , " << pop.second.first << " " << pop.second.second << endl;

    // Pairs of Pairs of Pair
    pair<pair<int,int>,pair<char,pair<char,char>>> popop = {{4,9},{'l',{'a','b'}}};
    cout << "Pairs of Pairs of Pair First : " << popop.first.first << " " << popop.first.second << endl;
    cout << "Pairs of Pairs of Pair Second : " << popop.second.first << " " << popop.second.second.first << " " << popop.second.second.second << endl;

    // Vector of Pairs
    vector<pair<int,int>> vec = {{1,2},{3,4},{5,6},{7,8},{9,10}};
    vec.push_back({11,12});
    int pairN = 0;
    for (pair<int,int> val : vec)
    {
        pairN++;
        cout << "Pair [" << pairN << "] = " << val.first << " " << val.second << endl;
    }
    cout << endl;
    for (int i = 0; i < 6; i++)
    {
        cout << "Pair [" << i << "] = " << vec[i].first << " " << vec[i].second << endl;
    }
    
    return 0;
}