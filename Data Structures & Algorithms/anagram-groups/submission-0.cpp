class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mp;
        for (string s : strs){
            int count[26] = {0};

            for(char c: s){
                count[c-'a']++;
            }
            string k  = "";

            for(int i = 0; i<26; i++){
                k += char(count[i]+ 'a');
            }
            mp[k].push_back(s);
        }

        vector<vector<string>> result;

        for(auto it: mp){
            result.push_back(it.second);
        }
        return result;

    }
};
