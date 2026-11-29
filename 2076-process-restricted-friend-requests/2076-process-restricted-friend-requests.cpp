class Solution
{
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests)
    {
        vector<int> parent(n);
        for(int i=0;i<n;i++)
            parent[i]=i;

        function<int(int)> find = [&](int x)
        {
            if(parent[x]!=x)
                parent[x]=find(parent[x]);
            return parent[x];
        };

        vector<bool> result;

        for(auto &req : requests)
        {
            int u=find(req[0]);
            int v=find(req[1]);

            if(u==v)
            {
                result.push_back(true);
                continue;
            }

            bool valid=true;

            for(auto &r : restrictions)
            {
                int a=find(r[0]);
                int b=find(r[1]);

                if((a==u && b==v) || (a==v && b==u))
                {
                    valid=false;
                    break;
                }
            }

            if(valid)
            {
                parent[u]=v;
                result.push_back(true);
            }
            else
                result.push_back(false);
        }

        return result;
    }
};