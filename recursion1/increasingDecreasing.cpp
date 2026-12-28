// Print an increasing-decreasing sequence using recursion
// Example:
// If n = 5, the output should be:
// 1 2 3 4 5 4 3 2 1

#include<iostream>
using namespace std;

void increaseOrder(int a){
    if(a==0) return ;
    increaseOrder(a-1);
    cout<<a<<" ";
}
void decreaseOrder(int a){
    if(a==0) return;
    cout<<a<<" ";
    decreaseOrder(a-1);
}




int main(){
    increaseOrder(5);
    decreaseOrder(4);
}
