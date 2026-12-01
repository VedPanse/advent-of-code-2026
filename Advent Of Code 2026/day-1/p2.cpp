//
//  main.cpp
//  Advent Of Code 2026
//
//  Created by Ved Panse on 11/30/26.
//

#pragma GCC optimize ("Ofast,unroll-loops")

#include "../bits/stdc++.h"
using namespace std;

#define int long long
#define ll long long
#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
#define eb emplace_back
#define pb push_back
#define vc vector
#define fs first
#define sd second
typedef pair<int, int> pii;
typedef vector<int> vi;


signed main() {
    cin.tie(0)->sync_with_stdio(0);
    cin.exceptions(cin.failbit);
    
    int t;
    map<int, int> mapp;
    
    while (cin >> t && t != -1) {
        if (mapp.contains(t)) {
            mapp[t]++;
        } else {
            mapp[t] = 1;
        }
    }
    
    priority_queue<pii> pq;
    
    for (auto [key, value]: mapp) {
        pq.push({-value, key});
    }
    
    int ans = 1;
    for (int i = 0; i < 3; i++) {
        ans *= pq.top().second;
        pq.pop();
    }
    
    cout << ans << '\n';
}
