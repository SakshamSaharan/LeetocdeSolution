class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int i = 0;
        int k =1;
        for(int j=1;j<nums.size();j++){
            if(nums[j] != nums[i]){
                k++;
                swap(nums[++i],nums[j]);
            }
        }
        return k;
    }
};