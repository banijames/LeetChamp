class Solution {
public:
    bool canRemoveAll(vector<int>& types, vector<int>& colors, vector<int>& groupSize) {
        vector<pair<pair<int,int>,int>> s;
        for(int i=0; i<types.size(); i++){
            int curr_type = types[i];
            int curr_clr = colors[i];
            int req_size = groupSize[curr_type];

            if(!s.empty() && s.back().first.first == curr_type &&  s.back().first.second == curr_clr){
                s.back().second++;
            }else{
                s.push_back({{curr_type,curr_clr},1});
            }

            if(s.back().second == req_size){
                s.pop_back();
            }
        }
        return s.empty();
    }
};