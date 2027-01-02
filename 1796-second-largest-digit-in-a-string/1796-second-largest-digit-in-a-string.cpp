class Solution {
public:
    int secondHighest(string s) {
        int first = -1,second =-1;
        for(char c:s){
            if(isdigit(c)){//fetches only digits
                int d = c-'0';//returns the corresponding int
                if(d>first){
                    second = first;
                    first = d;
                }else if(d<first && d>second){
                    second = d;
                } 
            }
        }
        return second;
    }
};