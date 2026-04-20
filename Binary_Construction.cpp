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
        if(n==2)
        {
            cout<<"01"<<endl;
         
        }
        else
        {
        cout<<"0";
        for(auto i=0;i<n-2;i++)
        {
            
                cout<<"1";
            
        }
        cout<<"0"<<endl;
    }
    }
    

    return 0;
}