class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>>Anagram;
        for(string s:strs){
            string key=s;
            sort(key.begin(),key.end());
            Anagram[key].push_back(s);
        }
        vector<vector<string>>ans;
        for(auto temp:Anagram){
            ans.push_back(temp.second);
        }
        return ans ;
    }
};
