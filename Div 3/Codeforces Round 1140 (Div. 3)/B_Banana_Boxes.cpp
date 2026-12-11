/**
 *
 * Author : Sanchayan Sengupta
 * Date : 2026-12-11
 * Time : 21:55:26
 * Problem Name : B. Banana Boxes
 *
 **/

#include<bits/stdc++.h>
using namespace std;

int pos[200005];

int main(){
    int t;
    cin >> t;

    while(t--){
        int n;
        cin >> n;

        for (int i = 1; i <= n; i++) {
            int x;
            cin >> x;
            pos[x] = i;
        }

        long long ans = 0;
        int current = 1;
        for (int v = n; v >= 1; v--) {
            ans += abs(pos[v] - current);
            current = pos[v];
        }

        cout << ans << endl;
    }
}