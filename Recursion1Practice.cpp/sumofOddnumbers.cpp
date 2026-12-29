#include<iostream>
using namespace std;

int printOddNumberSum(int a ,int b){
    if(a>b){
        return 0;
    }
    else if(a%2!=0){
        return a+printOddNumberSum(a+1,b);
    }else{
        return printOddNumberSum(a+1,b);
    }
}

int main(){
    int a;
    cout<<"Enter the first Number";
    cin>>a;
    int b;
    cout<<"Enter the Second number";
    cin>>b;
    int sum = printOddNumberSum(a,b);
    cout<<sum;
}