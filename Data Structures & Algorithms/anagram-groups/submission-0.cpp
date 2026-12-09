class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map <string, vector<string>> hash;
        for(auto& s : strs){
            string original = s;
            string sorted = s;
            sort(sorted.begin(), sorted.end());
            hash[sorted].push_back(original);
        }
        vector<vector<string>> result;
        for(auto& p : hash){
            result.push_back(p.second);
        }
        return result;
    }
};
