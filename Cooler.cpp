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
        ll int n,m;
        cin>>n>>m;
        ll int total=(n*(n+1)/2 )-(m*(m+1)/2);
        cout<<total<<endl;

    }
    

    return 0;
}