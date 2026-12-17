class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        unordered_map<int,int>count;

        int maxFreq = 0;
        int Totalfreq = 0;
        for(int i=0;i<nums.size();i++){
            int f = ++count[nums[i]];
            if(f>maxFreq){
                maxFreq = f;
                Totalfreq = f;
            }else if(f==maxFreq){
                Totalfreq+=f;
            }
        }
        return Totalfreq;
    }
};