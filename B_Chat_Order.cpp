#include <bits/stdc++.h>

using namespace std;

#define ll long long

 int main()

{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    vector<string>v(n);
    for(auto i=0;i<n;i++)
    {
        cin>>v[i];
    }
    map<string,bool>m;
    for(auto i=n-1;i>=0;i--)
    { string s=v[i];
        if(m[s]==false)
        {
            cout<<s<<endl;
            m[s]=true;
        }
    }


    return 0;
}