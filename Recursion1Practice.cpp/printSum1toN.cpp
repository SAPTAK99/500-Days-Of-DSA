#include<iostream>
using namespace std;
int printSum(int a){
    if(a==0) return 0;
    return a+printSum(a-1);
}

int main(){
    cout<<printSum(10);
    return 0;
}