#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++)
    {
        cin>>v[i];
    }
    int mid=n/2;
    int r=n-mid-1;
    int itr=mid;
    int ele=v[mid];
    for(int i=0;i<r;i++)
    {
        itr+=2;
        swap(ele,v[itr%n]);
    }
    itr=mid;
    ele=v[mid];
    for(int i=0;i<r;i++)
    {
        itr-=2;
        swap(ele,v[((itr%n)+n)%n]);
    }
    v[mid]=0;
    for(auto i:v){
        cout<<i<<' ';
    }
    return 0;
}