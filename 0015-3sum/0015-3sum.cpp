class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        vector<vector<int>>ans;
        for(int i=0;i<n-2;i++){
            if(i > 0 && nums[i] == nums[i-1]) continue;
            int target = -1 * nums[i];
            int j = i+1;
            int k = n-1;
            while(k > j){
                if(nums[j] + nums[k] > target) k--;
                else if(nums[j] + nums[k] < target) j++;
                else{
                    vector<int>temp = {nums[i],nums[j],nums[k]};

                    ans.push_back(temp);
                    while(k > j && nums[j+1] == nums[j]) j++;
                    while(k > j && nums[k-1] == nums[k]) k--;
                    j++;
                    k--;
                }
            }
        }
        return ans;
    }
};