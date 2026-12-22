class Solution {
public:
    int minDeletion(string s, int k) {
        map<char,int>mpp;
        int cnt=0;
        for(int i=0;i<s.length();i++){
            mpp[s[i]]++;
        }
        vector<int>ans;
        for(auto it:mpp){
            ans.push_back(it.second);
            cnt++;
        }
        if(cnt<=k){
            return 0;
        }
        int a=cnt-k;
        int aa=0;
        sort(ans.begin(),ans.end());
        for(int i=0;i<a;i++){
            aa+=ans[i];
        }
        return aa;
    }
};