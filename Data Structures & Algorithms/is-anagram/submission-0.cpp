class Solution {
public:
    bool isAnagram(string s, string t) {
        map<char,int> ms;
        if(s.length()!= t.length())
            return false;
        for(char i : s){
            ms[i]++;
        }
        for(char i : t){
            ms[i]--;
        }
        for(char i : s){
            if(ms[i] > 0 ) 
                return false;
        }
        return true;
    }
};
