#include<iostream>
#include<vector>
using namespace std;
int find(vector<int> a ){
    int ans = 0;
    for(auto val: a){
        ans = ans ^ val;
    }
return ans;
}
int main() {
int n; cout<<"Enter the size of array :";
cin>>n;
vector<int> a(n);
cout<<endl<<"Enter the elements : "<<endl;
for(auto &val : a)
{
    cin>>val; // damn it really worked hehe 
}
int uq = find(a);
cout<<endl<<"The damn unique element is : "<<"\n"<<uq;
    return 0;
}