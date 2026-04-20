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
        string s;
        cin>>s;
        vector<int> coto,boro;
        int n=s.length();
        vector<bool>bad(n,false);

        for(auto i=0;i<s.length();i++)
        {
            if(s[i]=='b')
            
            {bad[i]=true;
                 if(!coto.empty())
                {bad[coto.back()]=true;
                    coto.pop_back();
                }

            }
            else if(s[i]=='B')
            {
                bad[i]=true;
                if(!boro.empty())
                { 
                    bad[boro.back()]=true;
                    boro.pop_back();
                }
            }
            else
            {
                if(s[i]>='a'&&s[i]<='z')
                {
                    
                    coto.push_back(i);
                }
                else
                {
                    boro.push_back(i);
                }
            }
        }
        for(auto i=0;i<s.length();i++)
        {
            if(bad[i]==false)
            {
                cout<<s[i];
            }
        }
        cout<<endl;

    }
    

    return 0;
}