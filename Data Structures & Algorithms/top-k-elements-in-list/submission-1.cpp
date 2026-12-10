class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map <int, int> freq;
        for(auto& n : nums){
            freq[n]++;
        }
        // vector <pair<int, int>> sorted;
        // for (auto & p: freq){
        //     sorted.push_back({p.first, p.second});
        // }
        // sort(sorted.begin(), sorted.end(),
        //     [](auto& a, auto& b) {
        //         return a.second > b.second;
        //     });
        vector<int> result;
        // for (int i = 0; i < k; i++) {
        //     result.push_back(sorted[i].first);
        // }
        // priority_queue < pair<int, int>, 
        // vector<pair<int, int>>, 
        // greater<pair<int, int>>
        // > minHeap; 

        // for (auto& p : freq) {
        //     minHeap.push({p.second, p.first});

        //     if (minHeap.size() > k) {
        //         minHeap.pop();
        //     }
        // }
        // while (!minHeap.empty()) {
        //     result.push_back(minHeap.top().second);
        //     minHeap.pop();
        // }

        vector<vector<int>> buckets(nums.size()+1);
        for (auto& p : freq) {
        buckets[p.second].push_back(p.first);
        }

        for (int i = buckets.size() - 1; i >= 1; i--) {
            for (auto& num : buckets[i]) {
                result.push_back(num);

                if (result.size() == k) {
                    return result;
                }
            }
        }

        return result;
    }
};
