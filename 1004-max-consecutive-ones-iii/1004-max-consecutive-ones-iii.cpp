class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int i = 0;
        int j = 0;
        int sum = 0;
        int count = 0;
        while(j<nums.size()){
            sum+=nums[j];
            int replace=(j-i+1)-sum;
            while(replace>k){
                sum-=nums[i];
                i++;
                replace=(j-i+1)-sum;
            }
            count=max((j-i+1),count);
            j++;
            }
            return count;
        }
};