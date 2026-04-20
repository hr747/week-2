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

    
    vector<string> p1(n), p2(n), p3(n);
    map<string, int> countMap; 

    
    for (int i = 0; i < n; i++) {
        cin >> p1[i];
        countMap[p1[i]]++;
    }
    
    for (int i = 0; i < n; i++) {
        cin >> p2[i];
        countMap[p2[i]]++;
    }
    
    for (int i = 0; i < n; i++) {
        cin >> p3[i];
        countMap[p3[i]]++;
    }

   
    int ans1 = 0, ans2 = 0, ans3 = 0;

    
    for (int i = 0; i < n; i++) {
        if (countMap[p1[i]] == 1) ans1 += 3;
        else if (countMap[p1[i]] == 2) ans1 += 1;
    }
    
    for (int i = 0; i < n; i++) {
        if (countMap[p2[i]] == 1) ans2 += 3;
        else if (countMap[p2[i]] == 2) ans2 += 1;
    }
    
    for (int i = 0; i < n; i++) {
        if (countMap[p3[i]] == 1) ans3 += 3;
        else if (countMap[p3[i]] == 2) ans3 += 1;
    }

    
    cout << ans1 << " " << ans2 << " " << ans3 << endl;
    }
    

    return 0;
}