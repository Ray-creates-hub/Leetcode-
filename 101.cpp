class Solution {
public:
    bool isSymmetric(TreeNode* root) {
        if (root == nullptr) return true;

        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {
            int size = q.size();
            vector<int> level;

            for (int i = 0; i < size; i++) {
                TreeNode* node = q.front();
                q.pop();

                if (node == nullptr) {
                    level.push_back(-101);
                    continue;
                }

                level.push_back(node->val);

                q.push(node->left);
                q.push(node->right);
            }

            int left = 0;
            int right = level.size() - 1;

            while (left < right) {
                if (level[left] != level[right])
                    return false;

                left++;
                right--;
            }
        }

        return true;
    }
};
