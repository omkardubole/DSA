class Solution {
public:
    int maxSumRangeQuery(vector<int>& nums, vector<vector<int>>& requests) {
        const int M = 1e9+7;
        int n = nums.size();

        vector<int> events(n, 0);

        for(auto &req : requests) {
            int start = req[0];
            int end = req[1];

            events[start] += 1;

            if(end+1 < n) {
                events[end+1] -= 1;
            }
        }

        //Cumulative Sums
        for(int i=1; i<n; i++) {
            events[i] += events[i-1];
        }

        int result = 0; //maxSum


        sort(nums.begin(), nums.end(), greater<int>());
        sort(events.begin(), events.end(), greater<int>());

        for(int i=0; i<n; i++) {
            result = (result + (1LL * nums[i] * events[i]) % M) % M;
        }

        return result;

    }
};