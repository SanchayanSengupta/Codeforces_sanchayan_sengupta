/**
 *
 * Author : Sanchayan Sengupta
 * Date : 2026-12-11
 * Time : 21:03:19
 * Problem Name : A. Keys and Lockers
 *
 **/

#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;

    while(t--){
        int n;
        cin >> n;

        int arr[n];
        for(int i=0; i<n; i++){
            cin >> arr[i];
        }

        set<int> s1;
        
        
        for(int i=0; i<n; i++){
            int count = 0;
            for(int j=2; j<=99999; j=j+3){
                if(arr[i] == j){
                    count++;
                }
            }
            if(count < 1) s1.insert(arr[i]);
        }

        if(!s1.empty()){
            cout << *s1.begin() << endl;
        }
        else cout << "-1" << endl;
    }
}