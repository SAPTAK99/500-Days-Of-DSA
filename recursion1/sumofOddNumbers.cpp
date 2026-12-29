// Write a program to print the sum of all odd numbers from a to b (inclusive) using
// recursion.

#include <iostream>
using namespace std;
int sumOfOddNumbers(int a ,int b){
    if(a>b) return 0;
    else if(a%2!=0){
        return a + sumOfOddNumbers(a+1,b);
    }else{
        return sumOfOddNumbers(a+1,b);
    }
}
int main(){
    int a;
    cout<<"Enter the first number : ";
    cin>>a;
    int b;
    cout<<"Enter the second Number : ";
    cin>>b;

    int sum = sumOfOddNumbers(a,b);
    cout<<sum;
}