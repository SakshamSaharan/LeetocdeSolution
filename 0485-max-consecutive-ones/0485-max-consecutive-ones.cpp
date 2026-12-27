class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int maxcnt = 0;
        int cnt = 0;
        for(int i=0;i<nums.size();i++){
            if(nums[i] == 0){
                cnt = 0;
                continue;
            }
            cnt++;
            maxcnt = max(maxcnt,cnt);
        }
        return maxcnt;
    }
};