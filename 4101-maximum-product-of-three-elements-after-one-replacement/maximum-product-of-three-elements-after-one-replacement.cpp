
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long first = 0, second = 0;

        for(int i = 0; i < nums.size(); i++)
        {
            long long x = abs((long long)nums[i]);

            if(x >= first)
            {
                second = first;
                first = x;
            }
            else if(x > second)
            {
                second = x;
            }
        }

        long long ans = first * second * 100000;

        return ans;
    }
};
