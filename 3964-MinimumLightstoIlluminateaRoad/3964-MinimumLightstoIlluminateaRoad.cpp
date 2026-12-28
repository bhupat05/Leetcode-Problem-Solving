// Last updated: 12/28/2026, 9:32:44 AM
1class Solution {
2public:
3    int minLights(vector<int>& lights) {
4        int n = lights.size();
5        vector<int> v(n + 1, 0);
6
7        for(int i = 0; i < n; i++) {
8            if(lights[i] == 0) continue;
9            int l = max(0, i - lights[i]);
10            int r = min(n - 1, i + lights[i]);
11            v[l]++;
12            v[r + 1]--;
13        }
14        for(int i = 1; i <= n; i++) {
15            v[i] += v[i - 1];
16        }
17        int cnt = 0;
18        int result = 0;
19        for(int i = 0; i < n; i++) {
20            if(v[i] == 0) {
21                cnt++;
22                if(cnt == 3) {
23                    result++;
24                    cnt = 0;
25                }
26            } else {
27                if(cnt > 0) {
28                    cnt = 0;
29                    result++;
30                }
31            }
32            
33        }
34        if(cnt > 0) result++;
35        return result;
36    }
37};