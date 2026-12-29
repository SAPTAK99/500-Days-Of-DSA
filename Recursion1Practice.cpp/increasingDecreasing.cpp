#include<iostream>
using namespace std;

// printing increasing order
void printIncreaseOrder(int a,int b){
    if(a>b){
        return;
    }
    cout<<a<<" ";
    printIncreaseOrder(a+1,b);
}
// printing decreasing order
void printDecreaseOrder(int n){
    if(n==0){
        return;
    }
    cout<<n<<" ";
    printDecreaseOrder(n-1);
}
//combining increasing and decreasing order

void printSequence(int n){
    printIncreaseOrder(1,n);
    printDecreaseOrder(n-1);
}



int main(){
    int n;
    cout<<"Enter a number :";
    cin>>n;
    printSequence(n);
}