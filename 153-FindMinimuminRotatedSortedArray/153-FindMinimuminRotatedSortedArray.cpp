// Last updated: 12/6/2026, 11:44:47 AM
1class Solution {
2public:
3    int findMin(vector<int>& nums) {
4        int l = 0;
5        int r = nums.size() - 1;
6
7        while(l < r) {
8            int mid = l + (r - l) / 2;
9
10            if(nums[mid] <= nums[r]) {
11                r = mid;
12            } else {
13                l = mid + 1;
14            }
15        }
16        return nums[l];
17    }
18};