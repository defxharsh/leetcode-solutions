class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int left=0;
        int right=nums.size()-1;
        vector<int>final=nums;
        sort(nums.begin(),nums.end());
        
        while(left<right){
            if(nums[left]+nums[right]==target){
                break;
            }
            else if(nums[left]+nums[right]<target){
                left++;
            }
            else{
                right--;
            }
        }
        if(left==right){
            return {};
        }
        int v1=-1;
        int v2=-1;
        for(int i=0;i<nums.size();i++){
            if(v1==-1&&nums[left]==final[i]){
                v1=i;
            }
            if(v1!=i&&v2==-1&&nums[right]==final[i]){
                v2=i;
            }
        }
        if(v1!=-1&&v2!=-1){
            return {v1,v2};
        }
        return {};
    }
};