#include<iostream>
using namespace std;

void printSum(int a,int b){
    if(b==0){
        cout<<a<<endl;
        return;
    }
    printSum(a+b,b-1);
}

int main(){
    printSum(0,10);
    return 0;
}