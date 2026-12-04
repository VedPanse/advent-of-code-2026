// Day 3, Part 2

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
    freopen("/Users/vedpanse/Advent Of Code 2026/Advent Of Code 2026/day-3/input.txt", "r", stdin);

    map<int, set<int>> lookup;
    string s;
    int row = 0;

    while (cin >> s) {
        for (int i = 0; i < s.size(); i++) {
            if (s[i] == '#') {
                if (lookup.find(row) != lookup.end()) {
                    lookup[row].insert(i);
                } else {
                    lookup[row] = set<int>{i};
                }
            }
        }
        row++;
    }

    int count = 0;

    rep (top, 0, row - 1) {
        rep(bottom, top + 1, row)
        {
            int side = bottom - top;

            // if lookup[top] and lookup[bottom] have intersections
            // and we can find combination such that difference between two elements in lookup[top] == side
            // and lookup[bottom] == side, count++
            set<int> result;
            set_intersection(
                lookup[top].begin(),
                lookup[top].end(),
                lookup[bottom].begin(),
                lookup[bottom].end(),
                inserter(result, result.begin())
                );

            vector<int> res(result.begin(), result.end());

            //cout << "for top: " << top << " | bottom: " << bottom << '\n';
            //for (int i: res) cout << i << ' ';
            //cout << '\n';

            if (result.size() >= 2) {
                // find two elements in result with abs(diff) == side
                for (int left: result) {
                    if (result.count(left + side)) {
                        ++count;
                    }
                }
            }
        }
    }

    cout << count << '\n';
}
