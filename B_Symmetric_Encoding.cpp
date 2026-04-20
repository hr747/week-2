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
    cin >> n;
    string b;
    cin >> b;

 
    set<char> st;
    for(char c : b) {
        st.insert(c);
    }

    
    string r = "";
    for(char c : st) {
        r += c;
    }

    
    map<char, char> mp;
    int len = r.size();
    for(int i = 0; i < len; i++) {
        mp[r[i]] = r[len - 1 - i];
    }

    string s = "";
    for(char c : b) {
        s += mp[c];
    }

    cout << s << endl;
    }
    

    return 0;
}