class Solution {
public:
    vector<vector<long long>> splitPainting(vector<vector<int>>& segments) {
        map<int, long long> events;

        for(auto &segment: segments) {
            events[segment[0]] += segment[2];
            events[segment[1]] -= segment[2];
        }

        vector<vector<long long>> result;
        auto it = events.begin();

        long long sum = it->second;
        long long start = it->first;
        it++;

        while(it != events.end()) {
            if(sum > 0) {
                result.push_back({start, it->first, sum});
            }
            start = it->first;
            sum += it->second;
            it++;
        }
        return result;
    }
};