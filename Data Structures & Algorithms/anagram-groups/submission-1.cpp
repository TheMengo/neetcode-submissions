class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> res;
        for(string word: strs){
            string sorted = word;
            sort(sorted.begin(), sorted.end());
            res[sorted].push_back(word);
        }
        vector<vector<string>> answer;
        for(auto& word_pair: res){
            answer.push_back(word_pair.second);
        }
        return answer;

    }
};
