class Solution
{
public:
    int cameras = 0;

    int solve(TreeNode* root)
    {
        if(root == NULL)
        {
            return 2;
        }

        int left = solve(root->left);
        int right = solve(root->right);

        if(left == 0 || right == 0)
        {
            cameras++;
            return 1;
        }

        if(left == 1 || right == 1)
        {
            return 2;
        }

        return 0;
    }

    int minCameraCover(TreeNode* root)
    {
        if(solve(root) == 0)
        {
            cameras++;
        }

        return cameras;
    }
};