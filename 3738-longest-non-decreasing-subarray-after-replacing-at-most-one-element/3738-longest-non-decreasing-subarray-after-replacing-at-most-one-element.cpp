#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int> left(n, 1), right(n, 1);

        for (int i = 1; i < n; ++i) {
            if (nums[i - 1] <= nums[i]) {
                left[i] = left[i - 1] + 1;
            }
        }

        for (int i = n - 2; i >= 0; --i) {
            if (nums[i] <= nums[i + 1]) {
                right[i] = right[i + 1] + 1;
            }
        }

        int answer = *max_element(left.begin(), left.end());

        for (int i = 0; i < n; ++i) {
            if (i > 0) answer = max(answer, left[i - 1] + 1);
            if (i + 1 < n) answer = max(answer, right[i + 1] + 1);

            if (i > 0 && i + 1 < n && nums[i - 1] <= nums[i + 1]) {
                answer = max(answer, left[i - 1] + 1 + right[i + 1]);
            }
        }

        return answer;
    }
};