#include<iostream>
using namespace std;
void fact(int a){
    int factor = 1;
    for(int i=2;i<=a;i++){
        factor *= i;
        cout<<factor<<endl;
    }
}
int main(){
    fact(6);
}