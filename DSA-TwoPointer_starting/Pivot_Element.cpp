#include<iostream>
#include<vector>
using namespace std;

int findPivot( vector<int> a )
{
    int l =0, r = a.size()-1;
    while( l <= r )
    {
        int mid = l + (r-l) / 2;
        if(mid < r && a[mid] > a[mid+1])
            return mid ;
        if(mid>l && a[mid - 1] > a[mid])
            return mid - 1;
        if(a[mid] >= a[l]) // right search
            l = mid+1;
        else  // left search
            r  = mid-1;
    }
    return -1; // iski zrurat nahi pdegi agar upar wala chal gya toh ... 
}

int main () 
{
        int n; cout<<"Enter the size of array : ";
        cin>>n;
    vector<int> a(n); 
    cout<<"Enter the rotated and soted array : "<< endl;;
    for(auto &val : a){
        cin>>val;
    }
    int ans = findPivot(a);
    if(ans == -1)    
        cout<<"Error !!";
        else    
            cout<<"The index of the pivot eleement is : "<<ans<<" and the value is : "<<a[ans];
        return 0;
}