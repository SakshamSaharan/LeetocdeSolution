class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        double ans = 0;
        int n = nums.size();
        for(int i=0;i<n;i++){
            double curr_max = 0;
            double curr_min = 101;
            for(int j=i;j<n;j++){
                if(nums[j] > curr_max) curr_max = nums[j];
                if(nums[j] < curr_min) curr_min = nums[j];

                double curr_ans = curr_max/curr_min;

                ans += curr_ans;
            }
        }
        return ans;
    }
};