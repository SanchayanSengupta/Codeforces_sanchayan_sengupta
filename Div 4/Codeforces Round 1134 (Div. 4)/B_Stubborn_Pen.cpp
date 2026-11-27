/**
 *
 * Author : Sanchayan Sengupta
 * Date : 2026-11-12
 * Time : 20:59:18
 * Problem Name : B. Stubborn Pen
 *
 **/

#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;

    while(t--){
        int n;
        string s;

        cin >> n >> s;

        int count = 0;
        if (s[0] == 'B') count++;

        for (int i = 1; i <= n; i++){
            if (s[i] == s[i - 1])
                count++;
        }
        
        cout << count << endl;
    }
}