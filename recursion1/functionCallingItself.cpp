#include<iostream>
using namespace std;
void fun(int a){
    if(a==0) return;
    cout<<"Good Morning."<<endl;
    fun(a-1);
}
int main(){
    int n;
    cout<<"Enter How many times you want to print Good Morning.";
    cin>>n;
    fun(n);
}