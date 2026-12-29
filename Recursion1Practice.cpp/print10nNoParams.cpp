#include<iostream>
using namespace std;

void print(int a){
    if(a==0) return;
    print(a-1);
    cout<<a;
}

int main(){
    print(5);
    return 0;
}