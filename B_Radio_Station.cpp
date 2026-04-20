#include <bits/stdc++.h>

using namespace std;

#define ll long long

int main()

{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;
    cin >> n >> m;
    map<string, string> s;
    for (auto i = 0; i < n; i++)
    {
        string name, ip;
        cin >> name >> ip;
        s[ip] = name;
    }
    for (auto i = 0; i < m; i++)
    {
        string na, iz;
        cin >> na >> iz;
        string mip = "";
        for (auto j = 0; j < iz.size() - 1; j++)
        {
            mip += iz[j];
        }
        string a = s[mip];
        cout << na << " " <<iz<<" "<<"#"<<a<<endl;
    }

    return 0;
}