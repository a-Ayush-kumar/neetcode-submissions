class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        int count = 0;
        unordered_map <int, int> freq;
        for (auto& n:nums){
            freq[n]++;
            if (freq[n] > 1) {count++;}
        }
        if(count > 0){return true;}
        else {return false;}
    }
};