
class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {

        long long n = nums.size();

        long long Sn = (n * (n + 1)) / 2;
        long long S2n = (n * (n + 1) * (2 * n + 1)) / 6;

        long long S = 0;
        long long S2 = 0;

        for(int i = 0; i < n; i++) {
            S += nums[i];
            S2 += (long long)nums[i] * nums[i];
        }

        // duplicate - missing
        long long val1 = S - Sn;

        // duplicate^2 - missing^2
        long long val2 = S2 - S2n;

        // duplicate + missing
        val2 = val2 / val1;

        long long duplicate = (val1 + val2) / 2;
        long long missing = val2 - duplicate;

        return {(int)duplicate, (int)missing};
    }
};
