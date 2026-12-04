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

    set<pii> trees;
    string s;
    int row = 0, count = 0;

    while (cin >> s) {
        for (int i = 0; i < s.size(); i++) {
            if (s[i] == '#')
                trees.insert({row, i});
        }

        row++;
    }

    const vector<pii> tree_locations(trees.begin(), trees.end());

    for (int i = 0; i < tree_locations.size() - 1; i++) {
        for (int j = i + 1; j < tree_locations.size(); j++) {
            pii A = tree_locations[i];
            pii B = tree_locations[j];

            int dc = B.second - A.second, dr = B.first - A.first;

            pii l_A = {A.first + dc, A.second - dr};
            pii l_B = {B.first + dc, B.second - dr};
            if (trees.find(l_A) != trees.end() && trees.find(l_B) != trees.end()) count++;
        }
    }

    count /= 2;
    cout << count << '\n';
}
