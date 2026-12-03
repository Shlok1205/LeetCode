class Solution
{
public:
    vector<int> parent, sz;

    int find(int x)
    {
        if(parent[x]!=x)
            parent[x]=find(parent[x]);

        return parent[x];
    }

    void unite(int a,int b)
    {
        int pa=find(a);
        int pb=find(b);

        if(pa==pb)
            return;

        if(sz[pa]<sz[pb])
            swap(pa,pb);

        parent[pb]=pa;
        sz[pa]+=sz[pb];
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs)
    {
        int n=s.size();

        parent.resize(n);
        sz.resize(n,1);

        for(int i=0;i<n;i++)
            parent[i]=i;

        for(auto &p:pairs)
            unite(p[0],p[1]);

        unordered_map<int,vector<int>> groups;

        for(int i=0;i<n;i++)
            groups[find(i)].push_back(i);

        for(auto &g:groups)
        {
            vector<int> indices=g.second;
            string chars="";

            for(int i:indices)
                chars+=s[i];

            sort(indices.begin(),indices.end());
            sort(chars.begin(),chars.end());

            for(int i=0;i<indices.size();i++)
                s[indices[i]]=chars[i];
        }

        return s;
    }
};