#include<iostream>
#include<vector>
using namespace std;

int main () {
int m, n;
cout<<"Enter the size of array 1 and 2 respectively : ";
cin>>m>>n;
vector<int> a(m), b(n);
cout<<endl<<"Enter the elements for array 1  : "<<endl;
for(auto &val : a){
    cin>>val; 
}
cout<<endl<<"Enter the elements for array 2  : "<<endl;
    for(auto &val : b)
{
        cin>>val; 
}
vector<int> ans;
for(int i = 0; i < a.size() ; i++)
{
    int x = a[i];
    for(int j = 0; j<b.size(); j++)
    {
        if(x == b[j]){
            ans.push_back(x);
            b[j] = -1; // Simply ham uss element ko ans array me push krne ke baad mark kr de rhe hai so that agr yahi element aur baar aata hai to dikkat nahi ayegii .. 
        }
    }
}
cout<<"The Inersection array is : ";

for(auto val : ans){
cout<<val<<" ";
}
    return 0;
}