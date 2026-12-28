#include<iostream>
using namespace std;
void sum1toN(int sum , int a){
    if(a==0){
        cout<<sum<<endl;
        return;
    }
    sum1toN(sum+a,a-1);
}
int main(){
    sum1toN(0,10);
}