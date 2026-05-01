#include<iostream>
#include<vector>
using namespace std;

int main () {
    int m, n; cout<<"Enter the size of array 1 and array 2 respectively : ";
    cin>>m>>n;
    vector<int> a(m), b(n);
    cout<<endl<<"Enter the elements of array 1 : "<<endl;
    for(auto &val: a ){
        cin>> val;
    }
    cout<<endl<<"Enter the elements of array 2 : "<<endl; 
    for(auto &x: b){
        cin>>x;
    }
    vector<int> ans; // isme dono vector ya array ke values store krenge 
    for(auto st: a)    {
        ans.push_back(st);
    }
    for(auto s: b){
        ans.push_back(s);
    }
    cout<<endl<<"The mereged array is : "<<endl;
    for(auto val : ans){
        cout<<val<<" ";
    }
    return 0;
}