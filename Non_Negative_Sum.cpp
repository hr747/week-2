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
        ll int n;
        cin>>n;
        vector<int> v;
       ll int count=0;
       ll int sum=0;
        for(auto i=0;i<n;i++)
        {
            int x;
            cin>>x;
            if(x>=0)
            {
                sum+=x;
                count++;

            }
            else{
                v.push_back(x);
            }
        } 
    
        reverse(v.begin(),v.end());
        for(auto i=0;i<v.size();i++)
        {
            if(sum+v[i]>=0)
            {
                sum+=v[i];
                count++;
            }
        }
        cout<<count<<endl;

    
    }
    

    return 0;
}