#include <iostream>
#include <vector>
using namespace std;

int unique (vector<int> vec, int size){
    int answer = 0;
    for(int val : vec){
        answer = answer ^ val;
    }
    return answer;
}
    
int main(){
    
    vector<int> vec = {1,5,2,5,1,6,2};
    int size = vec.size();
    cout << "The Unique Number is " << unique(vec,size) << endl;
    return 0;
}