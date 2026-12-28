#include<iostream>
using namespace std;
void ntoone(int a){;
    if(a==0) return ;
    ntoone(a-1) ;
    cout<<a << " ";
}
int main(){
    int n;
    cout<<" enter the Number : ";
    cin>>n;
    ntoone(n);
}