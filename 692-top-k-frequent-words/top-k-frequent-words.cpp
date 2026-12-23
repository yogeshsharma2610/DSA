class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {
        map<string, int> mpp;
        vector<string> yog;
        for (int i = 0; i < words.size(); i++) {
            mpp[words[i]]++;
        }
        vector<pair<int, string>> ans;
        for (auto it : mpp) {
            ans.push_back({it.second, it.first});
        }
        sort(ans.begin(), ans.end(), [](auto& a, auto& b) {
            if (a.first != b.first)
                return a.first > b.first;
            return a.second < b.second;
        });
        for (int i = 0; i < k; i++) {
            yog.push_back(ans[i].second);
        }
        return yog;
    }
};