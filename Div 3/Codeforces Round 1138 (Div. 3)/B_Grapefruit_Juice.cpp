/**
 *
 * Author : Sanchayan Sengupta
 * Date : 2026-11-27
 * Time : 21:51:34
 * Problem Name : B. Grapefruit Juice
 *
 **/

#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;

    while(t--){
        int n,k;
        long long p;
        cin >> n >> k >> p;

        long long arr[n];
        for(int i=0; i<n; i++){
            cin >> arr[i];
        }

        sort(arr, arr + n);

        long long val1 = 0;
        for(int i=0; i<n; i++){
            val1 = val1 + arr[i];
        }

        long long ans = val1;

        long long val2 = val1;
        for(int i=1; i*k<=n; i++){
            for(int j=(i-1)*k; j<i*k; j++){
                val2 = val2 - arr[j];
            }
            val2 = val2 + p;
            ans = max(ans, val2);
        }

        cout << ans << endl;
    }
}