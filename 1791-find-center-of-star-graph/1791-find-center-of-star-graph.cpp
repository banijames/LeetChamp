class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int>mp;
        for(auto s:edges){
            mp[s[0]]++;
            mp[s[1]]++;
        }
        int maxFreq=0;
        int ans = -1;
        for(auto x:mp){
            if(x.second>maxFreq){
                maxFreq = x.second;
                ans = x.first;
            }
        }
        return ans;
    }
};