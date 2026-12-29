#include<iostream>
using namespace std;

void print(int a ,int b){
    //base case
    if(a>b) return;
    cout<<a<<" "; // work
    // recursive call
    print(a+1,b);
}

int main(){
    print(1,5);
    return 0;
}