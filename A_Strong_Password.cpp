#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; 
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        int n = s.size();
        int same = -1;

        // Start from 1 to avoid s[-1]
        for (int i = 1; i < n; i++) {
            if (s[i] == s[i - 1]) {
                same = i;
                break;
            }
        }

        if (same == -1) {
            // No adjacent identical letters, just append a different one
            if (s.back() == 'a') cout << s + 'b' << endl;
            else cout << s + 'a' << endl;
        } else {
            // Print up to the 'same' index
            for (int i = 0; i < same; i++) {
                cout << s[i];
            }
            // Insert the breaker character
            if (s[same] == 'a') cout << 'b';
            else cout << 'a';
            // Print the rest of the string
            for (int i = same; i < n; i++) {
                cout << s[i];
            }
            cout << endl;
        }
    }
    return 0;
}