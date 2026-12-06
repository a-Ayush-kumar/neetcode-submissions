class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> acheck;
        if(s.size() != t.size()) {return false;}
        for(auto& n: s){
            acheck[n]++;
        }
        for(auto& n: t){
            acheck[n]--;
        }
        for(auto& n: acheck){
            if(n.second != 0){return false;}
        }
        return true;
    }
};
