class Solution
{
public:
    int minDeletion(string s, int k)
    {
        int freq[26]={0};

        for(char c:s)
        {
            freq[c-'a']++;
        }

        vector<int> v;

        for(int i=0;i<26;i++)
        {
            if(freq[i]>0)
            {
                v.push_back(freq[i]);
            }
        }

        sort(v.begin(),v.end());

        int del=0;
        int n=v.size();

        for(int i=0;i<n-k;i++)
        {
            del+=v[i];
        }

        return del;
    }
};