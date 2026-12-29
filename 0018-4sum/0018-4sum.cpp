class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        vector<vector<int>>ans;
        for(int i=0;i<n-3;i++){
            if(i > 0 && nums[i] == nums[i-1]) continue;
            for(int j = i+1;j<n-2;j++){
                if(j > i+1 && nums[j] == nums[j-1]) continue;
                long long sum = (long long)target - nums[i] - nums[j];
                int k = j+1;
                int l = n-1;
                while(l > k){
                    if(nums[l] + nums[k] > sum) l--;
                    else if(nums[l] + nums[k] < sum) k++;
                    else{
                        vector<int>temp = {nums[i],nums[j],nums[k],nums[l]};
                        ans.push_back(temp);
                        while(l > k && nums[k] == nums[k+1]) k++;
                        while(l > k && nums[l] == nums[l-1]) l--;
                        k++;
                        l--;
                    }
                }
            }
        }
        return ans;
    }
};