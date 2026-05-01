// so basically abhi tk ham c me ye seekhe the ki array use krna hai to simply int a[n] likh do and array ban jayega and etc... but ye bad practice hai and ab ham DSA me hain to optimal sh*t krna hai that's why we'll use vector<int>a[]; to use array conecpts !!
#include<iostream>
#include<vector>
using namespace std;

int main () {
int n;
cout<< "Enter the size of array : ";
cin>>n;
vector<int> a(n); // a[n] nhi karna hai !!
cout<< endl<<"Enter the elements :"<<endl;
for(int i = 0 ; i< a.size();i++){
    cin>>a[i];
}
cout<<"Elements in the array are : ";
// New short way to use a for loop to save time . hehe 
for(auto value: a){
    cout<<value<<" ";
}
    return 0;
}