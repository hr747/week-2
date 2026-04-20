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
        int a[n];
        for(auto i=0;i<n;i++)
        {
            cin>>a[i];
        }
        
        int count=0;
        for(auto i=1;i<n;i++)
        {
            if(a[i]==a[i-1])
            {
                count++;
                

            }
        }
        cout<<count<<endl;
    }
    

    return 0;
}