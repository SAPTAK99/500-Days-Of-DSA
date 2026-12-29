#include<iostream>
#include<vector>
using namespace std;

void display(vector<int>& v){
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}
void rotate(int i,int j, vector<int>& v){
    while(i<=j){
        int temp =v[i];
        v[i]=v[j];
        v[j]=temp;
        i++;
        j--;
    }
}

int main(){
    vector<int> a;
    int k=2;
    a.push_back(1);
    a.push_back(2);
    a.push_back(3);
    a.push_back(4);
    a.push_back(5);
    a.push_back(6);
    a.push_back(7);
    
    display(a);
    int n= a.size();
    cout<<endl;
    rotate(0,n-k-1,a);
    rotate(n-k,n-1,a);
    rotate(0,n-1,a);
    display(a);
}