// Day 2, Part 2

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
    cin.exceptions(cin.failbit);
    
    string s = "roygbv";
    string program;
    cin >> program;
    
    map<char, int> lookup;
    
    for (int i = 0; i < s.size(); i++) {
        lookup[s[i]] = i;
    }
    
    int remaining[6] = {};
    for (char c: program) {
        ++remaining[lookup[c]];
    }
    
    string rearranged;
    int cur = 0; // start at red
    
    while (rearranged.size() < program.size()) {
        for (int distance = 6; distance >= 1; --distance) {
            int next = (cur + distance) % 6;
            
            if (remaining[next] == 0) {
                continue;
            }
            
            rearranged.push_back(s[next]);
            --remaining[next];
            cur = next;
            break;
        }
    }
    
    int answer = 0;
    cur = 0;
    
    for (char c: rearranged) {
        int increment = 0;
        if (cur > lookup[c]) {
            increment = (6 - cur) + lookup[c];
        } else {
            increment = lookup[c] - cur;
        }
        cur = lookup[c];
        increment = (increment > 0) ? increment : 6;
        answer += increment;
    }
    
    cout << answer << '\n';
}
