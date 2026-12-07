class Solution {
public:
    int minimumBuckets(string hamsters) {
        int ans = 0;
        int n = hamsters.size();

        for (int i = 0; i < n; i++) {
            if (hamsters[i] == 'H') {

                if (i > 0 && hamsters[i-1] == 'B')
                    continue;

                if (i < n-1 && hamsters[i+1] == 'B')
                    continue;

                if (i < n-1 && hamsters[i+1] == '.') {
                    ans++;
                    hamsters[i+1] = 'B';
                }
                else if (i > 0 && hamsters[i-1] == '.') {
                    ans++;
                    hamsters[i-1] = 'B';
                }
                else {
                    return -1;
                }
            }
        }

        return ans;
    }
};