#include <iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    string str = "abcdefgh";
    cout<<str<<endl;
    reverse(str.begin()+0,str.begin()+4);
    cout<<str<<endl;
}