class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>mp;
        for(int i=0;i<s.size();i++){
            mp[s[i]]++;
        }
        if(mp.size() <= k) return 0;

        vector<pair<int, int>> v(mp.begin(), mp.end());
        sort(v.begin(), v.end(), [](auto &a, auto &b) {
        return a.second > b.second;
        });
        int cnt = 0;
        while(v.size() > k){
            cnt += v.back().second;
            v.pop_back();
        }
        return cnt;
    }
};