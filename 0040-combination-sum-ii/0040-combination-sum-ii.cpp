class Solution {
public:

    void getAllCombinations(vector<int>& candidates, int target,
                            vector<vector<int>>& ans,
                            vector<int>& combin, int idx) {

        if(target == 0) {
            ans.push_back(combin);
            return;
        }

        for(int i = idx; i < candidates.size(); i++) {

            // Skip duplicates
            if(i > idx && candidates[i] == candidates[i-1]) {
                continue;
            }

            if(candidates[i] > target) {
                break;
            }

            combin.push_back(candidates[i]);

            getAllCombinations(candidates, target - candidates[i],
                               ans, combin, i + 1);

            combin.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {

        sort(candidates.begin(), candidates.end());

        vector<vector<int>> ans;
        vector<int> combin;

        getAllCombinations(candidates, target, ans, combin, 0);

        return ans;
    }
};