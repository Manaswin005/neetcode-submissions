class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int count=0,candi=0;
        for(int i=0;i<nums.size();i++){
            if(count==0){
                candi=nums[i];
                count=1;
            }
            else if(nums[i]==candi) count++;
            else count--;
        }
        return candi;
    }
};