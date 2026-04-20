#include <bits/stdc++.h>
using namespace std;


string original[1005];
string current[1005];

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int q;
    cin >> q; 

    int userCount = 0;

    for(int i = 0; i < q; i++)
    {
        string oldH, newH;
        cin >> oldH >> newH;

        bool found = false;

        
        for(int j = 0; j < userCount; j++)
        {
            if(current[j] == oldH)
            {
                
                current[j] = newH;
                found = true;
                break;
            }
        }

        
        if(found == false)
        {
            original[userCount] = oldH;
            current[userCount] = newH;
            userCount++;
        }
    }

    
    cout << userCount << endl;

    for(int i = 0; i < userCount; i++)
    {
        cout << original[i] << " " << current[i] << endl;
    }

    return 0;
}