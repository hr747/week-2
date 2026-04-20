#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int a[1001];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int sereja = 0, dima = 0;
    int left = 0;       
    int right = n - 1; 
    int turn = 1;       

    for (int i = 0; i < n; i++) {
        
        if (a[left] > a[right]) {
            if (turn == 1) {
                sereja = sereja + a[left];
                turn = 2; 
            } else {
                dima = dima + a[left];
                turn = 1; 
            }
            left++; 
        } 
        else {
            if (turn == 1) {
                sereja = sereja + a[right];
                turn = 2;
            } else {
                dima = dima + a[right];
                turn = 1;
            }
            right--;
        }
    }

    cout << sereja << " " << dima << endl;

    return 0;
}