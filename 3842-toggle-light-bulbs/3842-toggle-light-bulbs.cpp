class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, int> mp;
        vector<int> result;

        for(auto bulb : bulbs) {
            mp[bulb]++;
        }

        for(auto it : mp) {
            if(it.second % 2 != 0) {
                result.push_back(it.first);
            }
        }

        sort(result.begin(), result.end());

        return result;
    }
};