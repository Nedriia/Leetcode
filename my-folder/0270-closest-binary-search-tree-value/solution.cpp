/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    int closestValue(TreeNode* root, double target) {
        pair<double, int> ans{INT_MAX, INT_MAX};
        stack<TreeNode*> nodes;
        nodes.push(root);

        while (!nodes.empty()) {
            auto node = nodes.top();
            nodes.pop();

            double val = abs(target - node->val);
            if (val <= ans.first) {
                if ( abs( val - ans.first ) <= std::numeric_limits<double>::epsilon())
                    ans.second = min(ans.second, node->val);
                else {
                    ans.first = val;
                    ans.second = node->val;
                }
            }

            if (node->left)
                nodes.push(node->left);

            if (node->right)
                nodes.push(node->right);
        }
        return ans.second;
    }
};
