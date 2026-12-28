#include<iostream>
using namespace std;
void ntoone(int a){;
    if(a==0) return ;
    cout<<a << " ";
    ntoone(a-1) ;
}
int main(){
    int n;
    cout<<" enter the Number : ";
    cin>>n;
    ntoone(n);
}