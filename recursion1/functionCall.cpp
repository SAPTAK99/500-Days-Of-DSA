#include<iostream>
using namespace std;
void fun(){
    cout<<"Hello Saptak"<<" ";
    fun();
}
int main(){
    fun();
}