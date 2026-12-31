class Solution {
private:
    void solve(int n,string current,vector<string>&ans,string prev){
        if(n==0){
            ans.push_back(current);
            return;
        }
        if(prev!="0"){
            solve(n-1,current+"0",ans,"0");
        }
        solve(n-1,current+"1",ans,"1");
    }
    // void solve(string str,int n,vector<string>&ans){
    //     if(str.size()==n){
    //         ans.push_back(str);
    //         return;
    //     }
    //         str.push_back('1');
    //         solve(str,n,ans);
    //         str.pop_back();
        
    //     if(str.size()==0 || str[str.size()-1]!='0'){
    //         str.push_back('0');
    //         solve(str,n,ans);
    //         str.pop_back();
    //     }
    // }

public:
    vector<string> validStrings(int n) {
        vector<string>ans;
        solve(n,"",ans,"");
        return ans;
    }
};