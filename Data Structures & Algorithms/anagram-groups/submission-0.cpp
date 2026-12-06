#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> res;
            unordered_map<string,vector<string>> st;
        for(int i=0;i<strs.size();i++)
        {
            string key=strs[i]; 
            sort(key.begin(),key.end());
            st[key].push_back(strs[i]);
        }
        res.reserve(st.size());
        for(auto &[key, grp]:st)
        {
            res.push_back(move(grp));
        }
        return res;
    }
};
