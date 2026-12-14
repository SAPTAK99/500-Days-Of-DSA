#include <iostream>
#include<vector>
using namespace std;
void display(vector<int>& v){
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}
void sort01(vector<int>& v){
    int n= v.size();
    int i=0;
    int j=n-1;
    while(i<j){
        if(v[i]==1 && v[j]==0){
            v[i]=0;
            v[j]=1;
            i++;
            j--;
        }
        if(v[i]==0) i++;
        if(v[j]==1) j--;
    }
}
int main(){
    vector<int> a;
    a.push_back(1);
    a.push_back(0);
    a.push_back(1);
    a.push_back(0);
    a.push_back(1);
    a.push_back(1);
    a.push_back(0);

    display(a);
    cout<<endl;
    sort01(a);
    display(a);
}