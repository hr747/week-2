#include <bits/stdc++.h>

using namespace std;

#define ll long long

 int main()

{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    map<string,int>db;
    while (t--)
    {
        /* code */
        
       
            string s;
            cin>>s;
            if(db[s]==0)
            {
                cout<<"OK"<<endl;
                db[s]=1;

            }
            else
            {
                cout<<s<<db[s]<<endl;
                db[s]++;
            }
        }

    
    

    return 0;
}