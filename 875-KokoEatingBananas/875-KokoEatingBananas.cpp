// Last updated: 12/6/2026, 11:34:52 AM
1class Solution {
2public:
3    bool solve(int mid, vector<int>& piles, int h) {
4        int total = 0;
5
6        for(int x : piles) {
7            total += (x / mid);
8            if(x % mid) total++;
9        }
10        return total <= h;
11    }
12    int minEatingSpeed(vector<int>& piles, int h) {
13        int l = 1;
14        int r = *max_element(piles.begin(), piles.end());
15        
16        while(l < r) {
17            int mid = l + (r - l) / 2;
18
19            if(solve(mid, piles, h)) {
20                r = mid;
21            } else {
22                l = mid + 1;
23            }
24        }
25        return r;
26    }
27};