class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int,int>mp;
        mp[0] = 1;
        int currsum = 0;
        int cnt = 0;
        for(int i=0;i<nums.size();i++){
            currsum += nums[i];

            if(mp.count(currsum-k)){
                cnt += mp[currsum-k];
            }

            mp[currsum]++;
        }
        return cnt;
    }
};