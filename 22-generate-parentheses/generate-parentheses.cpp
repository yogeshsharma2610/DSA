class Solution {
public:
    vector<string>ans;
    void valid(string &curr,int n,int open,int close ){
        if(curr.length()==2*n){
            ans.push_back(curr);
            return;
        }
        if(open<n){
            curr.push_back('(');
            valid(curr,n,open+1,close);
            curr.pop_back();
        }
        if(close<open){
            curr.push_back(')');
            valid(curr,n,open,close+1);
            curr.pop_back();
        }
    }
    vector<string> generateParenthesis(int n) {
        string curr="";
        int open=0;
        int close=0;
        valid(curr,n,open,close);
        return ans;
        
    }
};