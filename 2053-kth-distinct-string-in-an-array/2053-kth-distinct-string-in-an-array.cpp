class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        //hash map creation
        unordered_map<string,int>mp;
        //storing separate frequencies
        for(auto s:arr){
            mp[s]++;
        }
        //checking for the k value
        for(auto n:arr){
            if(mp[n]==1){
                k--;
                if(k==0){
                    return n;
                }
            }
        }
        return "";
    }
};