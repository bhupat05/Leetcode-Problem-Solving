// Last updated: 12/16/2026, 10:52:14 AM
1class Solution {
2public:
3    int numDecodings(string s) {
4        int n = s.size();
5        vector<long long> dp(n + 1, 0);
6        dp[0] = 1;
7        
8        for(int i = 1; i <= n; i++) {
9            int ans = 0;
10            if(s[i - 1] - '0' != 0) {
11                ans += dp[i - 1];
12            }
13            if(i - 2 >= 0) {
14                int x = stoi(s.substr(i - 2, 2));
15                if(x >= 10 && x <= 26) {
16                    ans += dp[i - 2];
17                }
18            }
19            dp[i] = ans;
20        }
21        return dp[n];
22    }
23};