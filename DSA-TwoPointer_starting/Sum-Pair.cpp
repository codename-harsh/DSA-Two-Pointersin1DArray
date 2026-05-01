#include<iostream>
#include<vector>
using namespace std;

int main () {
int n; cout<<"Enter the size of array :";
cin>>n;
vector<int> a(n);
int key = 40;
cout<<endl<<"Enter the elements of array : "<<endl;
for(auto &val : a){
    cin>>val; 
}
cout<<"The pairs are : "<<endl;
for(int i =0 ; i<a.size(); i++)
{
        int x = a[i]; // similarly agar triplet hua toh agle loop me int y = a[j] le lenge and easy ....
    for(int j = i+1; j<a.size();j++)
    {
        if(x + a[j] == key )
        {
            cout<<"("<<x<<","<<a[j]<<")"<<endl;
        }
    }
}
    return 0;
}