// Day 4, Part 1

#if defined(__GNUC__) && !defined(__clang__)
#pragma GCC optimize ("Ofast,unroll-loops")
#endif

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
    freopen("/Users/vedpanse/Advent Of Code 2026/Advent Of Code 2026/day-4/input.txt", "r", stdin);
    
    string s;
    int ans = 0;
    
    while (cin >> s) {
        for (int k = 1; k <= s.size(); k++) {
            string block(k, '?');
            bool valid = true;
            
            for (int i = 0; i < s.size(); i++) {
                char color = s[i];
                
                if (color == '?') continue;
                
                char& slot = block[i % k];
                if (slot != '?' && slot != color) {
                    valid = false;
                    break;
                }
                
                slot = color;
            }
            
            if (valid) ans += k;
        }
    }
    
    cout << ans << '\n';
}
