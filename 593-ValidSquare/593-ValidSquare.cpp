// Last updated: 12/25/2026, 11:38:16 AM
1class Solution {
2public:
3    bool validSquare(vector<int>& p1, vector<int>& p2, vector<int>& p3, vector<int>& p4) {
4        vector<pair<int, int>> points;
5        unordered_set<int> st;
6        points.push_back({p1[0], p1[1]});
7        points.push_back({p2[0], p2[1]});
8        points.push_back({p3[0], p3[1]});
9        points.push_back({p4[0], p4[1]});
10        int cnt = 0;
11        for(int i = 0; i < 4; i++) {
12            for(int j = 0; j < 4; j++) {
13                if(i != j) {
14                    int x1 = points[i].first - points[j].first;
15                    int y1 = points[i].second - points[j].second;
16                    int d1 = x1 * x1 + y1 * y1;
17                    if(d1 == 0) return false;
18                    st.insert(d1);
19                    
20                }
21            }
22        }
23        return st.size() == 2;
24        
25    }
26};