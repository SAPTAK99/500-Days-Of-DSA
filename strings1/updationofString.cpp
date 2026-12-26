
#include<iostream>
#include<string>
using namespace std;

int main(){
    int n;
    cout << "Enter the number of characters: ";
    cin >> n;

    string str;

    cout << "Enter the characters: ";
    cin >> str;

    for(int i = 0; i < n; i++){
        if(i % 2 == 0){
            str[i] = 'a';
        }
    }

    cout << str << endl;
}
