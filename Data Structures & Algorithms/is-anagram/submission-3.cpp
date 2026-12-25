class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length()!=t.length()) return false;
        unordered_map<char,int>mp;
        for(char x:s) mp[x]++;
        for(char x:t){
            if(mp.find(x)==mp.end() || mp[x]==0) return false;
            mp[x]--;
        }
        return true;
    }
};
