class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        int n = nums.size();
        if(n<k)return -1;

        int low = 0, high = 0;
        for(auto i:nums){
            low = max(low,i);
            high += i;
        }
        int res = -1;
        while(low<=high){
            int mid = low+(high-low)/2;
            int cnt = 1;
            int sum = 0;

            for(auto i:nums){
                if(sum+i<=mid){
                    sum+=i;
                }else{
                    sum = i;
                    cnt++;
                }
            }
            if(cnt>k){
                low = mid+1;
            }else{
                res = mid;
                high = mid-1;
            }
        }
        return res;
    }
};