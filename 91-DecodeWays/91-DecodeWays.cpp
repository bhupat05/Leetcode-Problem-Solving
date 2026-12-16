// Last updated: 12/16/2026, 10:02:18 AM
1class Solution {
2public:
3    int dp[101];
4    int solve(int i, string s) {
5        if(i >= s.size()) {
6            return 1;
7        }
8        int ans = 0;
9        if(dp[i] != -1) return dp[i];
10        if(i < s.size()) {
11            int x = stoi(s.substr(i, 1));
12            if(x != 0) ans += solve(i + 1, s);
13        }
14        if(i + 1 < s.size()) {
15            int x = stoi(s.substr(i, 2));
16            if(x >= 10 && x <= 26) ans +=  solve(i + 2, s);
17        }
18        return dp[i] = ans;
19    }
20    int numDecodings(string s) {
21        fill(dp, dp + 101, -1);
22        return solve(0, s);
23    }
24};