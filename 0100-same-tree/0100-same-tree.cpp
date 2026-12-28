class Solution {
public:
    bool isSameTree(TreeNode* p, TreeNode* q) {
        stack<TreeNode*> st;
        stack<TreeNode*> pt;
        st.push(p);
        pt.push(q);
        while (!st.empty() && !pt.empty()) {
            TreeNode* a = st.top();
            TreeNode* b = pt.top();
            st.pop();
            pt.pop();
            if (a == NULL && b == NULL)
                continue;
            if (a == NULL || b == NULL)
                return false;
            if (a->val != b->val)
                return false;
            st.push(a->left);
            st.push(a->right);
            pt.push(b->left);
            pt.push(b->right);
        }
        return st.empty() && pt.empty();
    }
};