class Solution
{
public:
    int longestArithmetic(vector<int>& nums)
    {
        int n=nums.size();

        vector<int> diff(n-1);
        vector<int> left(n-1,1);
        vector<int> right(n-1,1);

        for(int i=0;i<n-1;i++)
        {
            diff[i]=nums[i+1]-nums[i];
        }

        // Longest equal difference sequence from left
        for(int i=1;i<n-1;i++)
        {
            if(diff[i]==diff[i-1])
            {
                left[i]=left[i-1]+1;
            }
        }

        // Longest equal difference sequence from right
        for(int i=n-3;i>=0;i--)
        {
            if(diff[i]==diff[i+1])
            {
                right[i]=right[i+1]+1;
            }
        }

        int maxLen=*max_element(left.begin(),left.end())+1;

        // Replace one endpoint if possible
        int ans=min(n,maxLen+1);

        // Replace one middle element
        for(int i=1;i<n-1;i++)
        {
            int d=nums[i+1]-nums[i-1];

            if(d%2!=0)
            {
                continue;
            }

            d/=2;

            int l=0;
            int r=0;

            if(i>=2 && diff[i-2]==d)
            {
                l=left[i-2];
            }

            if(i+1<n-1 && diff[i+1]==d)
            {
                r=right[i+1];
            }

            ans=max(ans,l+r+3);
        }

        return ans;
    }
};