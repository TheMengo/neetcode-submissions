class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()){
            return false;
        }
        
        // Key: letter, val: count
        unordered_map<char, int> thash;
        unordered_map<char, int> shash;

        for(int i = 0; i < s.size(); i++){
            thash[t[i]]++;
            shash[s[i]]++;
        }
        return thash == shash;
    }
};
