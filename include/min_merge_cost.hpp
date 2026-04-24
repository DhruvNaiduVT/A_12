#include <vector>
#include <queue>
#include <cmath>


using std::vector;
using std::priority_queue;


int min_merge_cost(const vector<int>& files){

int sum = 0;

priority_queue<int, vector<int>, std::greater<int>> x; //Lecture 9.1 Slide 18 for min heap

for(int i = 0; i<files.size();i++){
    x.push(files[i]); //store all files elements into min heap x
}

while(x.size()>1){
    int temp = 0; //create temp sum value
    temp+=x.top();
    x.pop();
    temp+=x.top(); //add top two values from min heap
    x.pop();
    x.push(temp); //push the summation of top two values into top of heap
    sum+=temp; //also add that summation to final sum
}
return sum;

}

