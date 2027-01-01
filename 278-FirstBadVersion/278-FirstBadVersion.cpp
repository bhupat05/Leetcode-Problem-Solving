// Last updated: 1/1/2027, 10:32:50 PM
1// The API isBadVersion is defined for you.
2// bool isBadVersion(int version);
3
4class Solution {
5public:
6    int firstBadVersion(int n) {
7        int l = 0;
8        int r = n;
9       
10
11        while(l < r){
12             int mid = l +(r-l)/2;
13            if(isBadVersion(mid)){
14                 r = mid;
15            } 
16            else{
17                l = mid + 1;
18            }
19        }
20        return l;
21    }
22};