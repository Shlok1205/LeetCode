class Solution
{
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k)
    {
        int n=nums.size();

        vector<long long> p(n+1,0),c(n+1,0);

        for(int i=0;i<n;i++)
        {
            p[i+1]=p[i]+nums[i];
            c[i+1]=c[i]+cost[i];
        }

        vector<long long> dp(n+1,LLONG_MAX);

        dp[0]=0;

        for(int i=1;i<=n;i++)
        {
            for(int j=0;j<i;j++)
            {
                long long curr=dp[j]+p[i]*(c[i]-c[j]);

                if(j>0)
                    curr+=1LL*k*(c[n]-c[j]);

                dp[i]=min(dp[i],curr);
            }
        }

        return dp[n]+1LL*k*c[n];
    }
};