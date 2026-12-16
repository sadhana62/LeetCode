class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> output;
        unordered_map<string,vector<string>>mp;
        for (auto s : strs) {
            string s1 = s;
            sort(s1.begin(),s1.end());
            mp[s1].push_back(s);
        }
        for(auto ele : mp) {
            vector<string> temp;
           for (auto i : ele.second) {
               temp.push_back(i);
           }
           output.push_back(temp);
        }
        return output;
    }
};