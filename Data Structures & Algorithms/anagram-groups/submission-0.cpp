class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<array<int,26>,vector<string>>m;
        for(string s:strs){
            array<int,26>feq={};
            for(char c:s){
                feq[c -'a']++;
            }
            m[feq].push_back(s);
        }
        vector<vector<string>>ans;
        for(auto it:m){
            ans.push_back(it.second);
        }
        return ans;
    }
};
