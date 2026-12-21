class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_map<int,int>mp;
        int cnt = 0;
        for(int i=0;i<nums.size();i++){
            int last = nums[i];
            mp[last]++;
            if(mp[last] >= 2){
                cnt++;
            }
        }
        return cnt;
    }
};