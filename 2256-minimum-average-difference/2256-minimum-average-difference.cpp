class Solution
{
public:
    int minimumAverageDifference(vector<int>& nums)
    {
        long long total=0;

        for(int i=0;i<nums.size();i++)
        {
            total+=nums[i];
        }

        long long left=0;
        long long mini=LLONG_MAX;
        int ans=0;
        int n=nums.size();

        for(int i=0;i<n;i++)
        {
            left+=nums[i];

            long long right=total-left;

            long long leftAvg=left/(i+1);
            long long rightAvg=0;

            if(i!=n-1)
            {
                rightAvg=right/(n-i-1);
            }

            long long diff=abs(leftAvg-rightAvg);

            if(diff<mini)
            {
                mini=diff;
                ans=i;
            }
        }

        return ans;
    }
};