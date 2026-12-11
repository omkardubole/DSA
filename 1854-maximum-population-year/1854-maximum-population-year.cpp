class Solution {
public:
    int maximumPopulation(vector<vector<int>>& logs) {
        map<int, int> events;

        for(auto &log : logs) {
            int birth = log[0];
            int death = log[1];

            events[birth] += 1;
            events[death] -= 1;
        }

        int currPop = 0;
        int maxPop = 0;
        int minYear = 2050;

        for(auto &it : events) {
            currPop += it.second;

            if(currPop > maxPop) {
                maxPop = currPop;
                minYear = it.first;
            }
        }
        return minYear;
    }
};