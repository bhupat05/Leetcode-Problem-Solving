// Last updated: 12/6/2026, 12:33:54 PM
1class Solution {
2public:
3    int search(vector<int>& nums, int target) {
4        int l = 0;
5        int r = nums.size() - 1;
6
7        while(l <= r) {
8            int mid = l + (r - l) / 2;
9            if(nums[mid] == target) return mid;
10            if(nums[mid] <= nums[r]) {
11                if(target > nums[mid] && target <= nums[r]) {
12                    l = mid + 1;
13                } else {
14                    r = mid - 1;
15                }
16            } else {
17                if(target < nums[mid] && target > nums[r]) {
18                    r = mid - 1;
19                } else {
20                    l = mid + 1;
21                }
22            }
23        }   
24        return -1;
25    }
26};