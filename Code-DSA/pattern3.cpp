#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s="apple";
    for(int i=0;i<s.size();i++)
    {
        for(int j=0;j<s.size();j++)
        {
            if(i==j || j+i==s.size()-1)
            {
                cout<<s[i];
            }
            else{
                cout<<' ';
            }
        }
        cout<<endl;
    }
}