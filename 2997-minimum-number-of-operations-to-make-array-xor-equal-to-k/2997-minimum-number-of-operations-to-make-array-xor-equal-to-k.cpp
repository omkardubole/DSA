class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
    int n = nums.size();
    int totalXor = 0;

    for(int i=0; i<n; i++) {
        totalXor ^= nums[i];
    }

    int diff = totalXor ^ k;

    return __builtin_popcount(diff);
    }
};