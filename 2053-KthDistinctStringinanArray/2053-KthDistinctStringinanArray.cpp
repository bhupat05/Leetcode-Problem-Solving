// Last updated: 12/30/2026, 10:02:57 PM
1class Solution {
2public:
3    string kthDistinct(vector<string>& arr, int k) {
4        unordered_map<string, int> mp;
5
6        for(string s : arr) {
7            mp[s]++;
8        }
9        int cnt = 0;
10
11        for(string s : arr) {
12            if(mp[s] == 1) {
13                cnt++;
14            }
15            if(cnt == k) return s;
16        }
17        return "";
18    }
19};