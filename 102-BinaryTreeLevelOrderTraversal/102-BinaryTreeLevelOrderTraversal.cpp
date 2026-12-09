// Last updated: 12/9/2026, 4:18:13 PM
1/**
2 * Definition for a binary tree node.
3 * struct TreeNode {
4 *     int val;
5 *     TreeNode *left;
6 *     TreeNode *right;
7 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
8 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
9 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
10 * };
11 */
12class Solution {
13public:
14    vector<vector<int>> levelOrder(TreeNode* root) {
15        vector<vector<int>> ans;
16        if (!root) return ans;
17
18        queue<TreeNode*> q;
19        q.push(root);
20
21        while (!q.empty()) {
22            int n = q.size();          
23            vector<int> level;
24
25            for (int i = 0; i < n; i++) {
26                TreeNode* cur = q.front(); q.pop();
27                level.push_back(cur->val);
28
29                if (cur->left)  q.push(cur->left);
30                if (cur->right) q.push(cur->right);
31            }
32            ans.push_back(level);
33        }
34        return ans;
35    }
36
37};