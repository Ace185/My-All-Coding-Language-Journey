#include <iostream>
#include <algorithm>
#include <string>
using namespace std;

// Permutations of ant :-
// ant
// atn
// nat
// nta
// tan
// tna
    
int main(){
    
    string s1 = "atn";
    next_permutation(s1.begin(),s1.end());
    cout << "Next Permutation : " << s1 << endl;

    // Previous Permutation prints previous value in lexographic order
    prev_permutation(s1.begin(),s1.end());
    cout << "Previous Permutation : " << s1 << endl;

    string s2 = "Four";
    int permutations = 1;
    for (int i = 2; i <= s2.size(); i++)
    {
        permutations = permutations * i;
    }
    
    int count = 0;
    for (int i = 0; i < permutations; i++)
    {
        count++;
        next_permutation(s2.begin(),s2.end());
        cout << "Permutation " << count << " = " << s2 << endl;
    }

    return 0;
}