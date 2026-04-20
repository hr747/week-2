#include <bits/stdc++.h>

using namespace std;

#define ll long long

 int main()

{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    
    
        /* code */
        vector<string>v;
       
        for(auto i=0;i<t;i++)
        {
            string x;
            cin>>x;
             bool m=false;
            for(auto j=0;j<v.size();j++)
            {
                if(v[j]==x)
                {
                    m=true;
                    break;
                }
            }
            if(m) {cout<<"YES"<<endl;}
            else{ cout<<"NO"<<endl;
            v.push_back(x);}

        }
    
    

    return 0;
}