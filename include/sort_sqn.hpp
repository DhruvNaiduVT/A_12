#include <vector>
#include <queue>
#include <cmath>
#include <algorithm>


using std::vector;
using std::priority_queue;


vector<int> top_sqrtN_sorted(const vector<int>& v){

    vector<int> result1 = {}; 

    if (v.size() == 0){ //Return empty vector if input size is 0
        return result1;
    }
   
    int k = ceil(sqrt(v.size())); //comparator 
    vector<int> result2(k); 



    priority_queue<int, vector<int>, std::greater<int>> x; //Min - heap storage

    for(int i = 0;i<v.size();i++){
        
        if(x.size()<k){ //stores vector v values into min heap for as long as the heap size is less than comparator
            x.push(v[i]);
        }
        else{
            if(x.top()<v[i]){ //if element v is larger than top value of x, replace so size of x is k
                x.pop();
                x.push(v[i]);
            }
        }
    }
    int j = 0;
  while(!x.empty()){
    result2[j]=(x.top());
    x.pop();
    j++;
  }


  std::reverse(result2.begin(),result2.end()); //have to reverse vector for correct output 
  //Found in algorithm library in C++

    return result2;

}