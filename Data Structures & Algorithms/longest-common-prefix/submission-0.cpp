class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string res = "";
        int l = strs.size();
        int sz = strs[0].size();
        for(int i = 0; i< l; i++){
            if(strs[i].size() < sz)
                sz = strs[i].size();
        }
        for(int i = 0; i<sz;i++){
            char str = strs[0][i];
            int k = 1;
            while(k<l){
                if(str == strs[k][i])
                    k++;
                else 
                    return res;
            }
            res += str;
        }
        return res;
    }
};