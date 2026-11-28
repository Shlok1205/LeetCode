class Solution
{
public:
    long long maximumSaleItems(vector<vector<int>>& items, int budget)
    {
        int n = items.size();
        int minPrice = INT_MAX;
        vector<int> freq(n + 1, 0);

        for(auto& item : items)
        {
            freq[item[0]]++;
            minPrice = min(minPrice, item[1]);
        }

        vector<int> gain(n + 1, 0);

        for(int f = 1; f <= n; f++)
        {
            for(int m = f; m <= n; m += f)
                gain[f] += freq[m];

            gain[f]--;
        }

        vector<pair<int, int>> slots;

        for(auto& item : items)
        {
            int f = item[0];
            int p = item[1];

            if(p < 2 * minPrice && gain[f] > 0)
                slots.push_back({p, gain[f]});
        }

        sort(slots.begin(), slots.end());

        long long remaining = budget;
        long long result = 0;

        for(auto& slot : slots)
        {
            long long price = slot.first;
            long long count = slot.second;

            long long bought = min(count, remaining / price);

            result += bought * 2;
            remaining -= bought * price;
        }

        result += remaining / minPrice;

        return result;
    }
};