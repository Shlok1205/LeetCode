class Solution
{
public:
    unordered_map<int,int> mp;
    int idx;

    TreeNode* solve(vector<int>& inorder, vector<int>& postorder, int l, int r)
    {
        if(l>r)
        {
            return NULL;
        }

        int val=postorder[idx--];

        TreeNode* root=new TreeNode(val);

        int mid=mp[val];

        root->right=solve(inorder,postorder,mid+1,r);
        root->left=solve(inorder,postorder,l,mid-1);

        return root;
    }

    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder)
    {
        int n=inorder.size();

        for(int i=0;i<n;i++)
        {
            mp[inorder[i]]=i;
        }

        idx=n-1;

        return solve(inorder,postorder,0,n-1);
    }
};