#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<int> v(n,0);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    int maxi=0; 
    for(int i=0;i<n-1;i++)
    {
        maxi=max(maxi,v[i]+v[i+1]);
    }
    cout<<maxi<<endl;
    return 0;
}