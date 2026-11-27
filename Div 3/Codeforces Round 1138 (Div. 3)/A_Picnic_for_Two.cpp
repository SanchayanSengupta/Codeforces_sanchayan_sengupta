/**
 *
 * Author : Sanchayan Sengupta
 * Date : 2026-11-27
 * Time : 20:56:49
 * Problem Name : A. Picnic for Two
 *
 **/

#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;

    while(t--){
        int l,a,b;
        cin >> l >> a >> b;

        set<int> s1;
        set<int> s2;

        for(int i=0; i<=l; i++){
            int val1 = (i*a) % l;
            s1.insert(val1);

            int val2 = (i*b) % l;
            s2.insert(val2);
        }

        int count = 0;
        for(int val : s1){
            for(int val2 : s2){
                if(val == val2) count++;
            }
        }

        cout << count << endl;
    }
}