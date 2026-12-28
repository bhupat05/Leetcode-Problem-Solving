// Last updated: 12/28/2026, 12:11:21 PM
1class Solution {
2public:
3    int maxSumMinProduct(vector<int>& nums) {
4        int n = nums.size();
5        int mod = 1e9 + 7;
6        stack<int> st1;
7        stack<int> st2;
8        vector<int> left(n, -1);
9        vector<int> right(n, -1);
10        vector<long long> pre(n + 1, 0);
11
12        for(int i = 0; i < n; i++) {
13            pre[i + 1] = pre[i] + nums[i];
14        }
15        long long ans = 0;
16        for(int i = 0; i < n; i++) {
17            while(!st1.empty() && nums[st1.top()] >= nums[i]) st1.pop();
18            if(!st1.empty()) {
19                left[i] = st1.top();
20            }
21            st1.push(i);
22        }
23        for(int i = n - 1; i >= 0; i--) {
24            while(!st2.empty() && nums[st2.top()] >= nums[i]) st2.pop();
25            if(!st2.empty()) {
26                right[i] = st2.top();
27            }
28            st2.push(i);
29        }
30        for(int i = 0; i < n; i++) {
31            int l = (left[i] == -1 ? 0 : left[i] + 1);
32            int r = (right[i] == -1 ? n - 1 : right[i] - 1);
33            long long sum = pre[r + 1] - pre[l];
34            ans = max(ans, 1LL * nums[i] * sum);
35        }
36        return ans % mod;
37    }
38};