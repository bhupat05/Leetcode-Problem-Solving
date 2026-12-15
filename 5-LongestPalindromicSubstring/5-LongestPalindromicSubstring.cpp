// Last updated: 12/15/2026, 9:41:09 PM
1class Solution {
2public:
3    string solve(int l, int r, string& s) {
4        while(l >= 0 && r < s.size() && s[l] == s[r]) {
5            l--;
6            r++;
7        }
8        return s.substr(l + 1, r - l - 1);
9    }
10    string longestPalindrome(string s) {
11        int n = s.size();
12        string result = "";
13
14        for(int i = 0; i < n; i++) {
15            string t = solve(i, i, s);
16            if(t.size() > result.size()) {
17                result = t;
18            }
19            if(i + 1 < n) {
20                string t = solve(i, i + 1, s);
21                if(t.size() > result.size()) {
22                    result = t;
23                }
24            }
25        }
26        return result;
27    }
28};