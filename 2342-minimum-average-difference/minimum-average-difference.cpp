class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> prefix(n);

        int ans = INT_MAX;
        int index = 0;

        prefix[0] = nums[0];

        for(int i = 1; i < n; i++)
        {
            prefix[i] = prefix[i-1] + nums[i];
        }

        for(int j = 0; j < n; j++)
        {
            long long left = prefix[j] / (j + 1);

            long long right = 0;

            if(j != n-1)
            {
                right = (prefix[n-1] - prefix[j]) / (n-j-1);
            }

            int diff = abs(left - right);

            if(diff < ans)
            {
                ans = diff;
                index = j;
            }
        }

        return index;
    }
};