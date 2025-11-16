#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int c=0;
    for(int i=0;i<n;i++)
    {
        string s;
        cin>>s;
        if(s=="X++" || s=="++X")
        {
            c++;
        }
        else if(s=="X--" || s=="--X"){
            c--;
        }
        else{
            cout<<"Wrong input"<<endl;
        }
    }
    cout<<c;
    return 0;
}