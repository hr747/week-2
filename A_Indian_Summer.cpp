#include <bits/stdc++.h>

using namespace std;

#define ll long long

 int main()

{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    string s[10002];
    string b[10002];
    for(auto i=0;i<n;i++)
    cin>>s[i]>>b[i];
    int count=0;
    
    for(auto i=0;i<n;i++)
    {bool c=false;
        for(auto j=0;j<i;j++)
        {
            if(s[i]==s[j]&&b[i]==b[j])
            {
                c=true;
                break;

            }
        }
        if(c==false)
        count++;

    }
    cout<<count<<endl;

    return 0;
}