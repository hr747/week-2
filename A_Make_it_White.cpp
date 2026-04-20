#include <bits/stdc++.h>

using namespace std;

#define ll long long

 int main()

{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while (t--)
    {
        /* code */
        int n;
        cin>>n;
        string s;
        cin>>s;
        int st=0;
        int en=0;
        for (auto i=0;i<n;i++)
        {
            if(s[i]=='B')
            {
                st=i;
                break;

            }
        }
        for(auto i=n-1;i>=0;i--)
        {
            if(s[i]=='B')
            {
                en=i;
                break;
            }
        }
        cout<<abs(en-st+1)<<endl;
    }
    

    return 0;
}