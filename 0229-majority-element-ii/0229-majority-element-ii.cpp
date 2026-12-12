class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int count1=0;
        int count2=0;
        int element1=INT_MIN;
        int element2=INT_MIN;
        for(int i=0;i<nums.size();i++){
            if(count1==0 && element2!=nums[i]){
                count1++;
                element1=nums[i];
            }
            else if(count2==0 && element1!=nums[i]){
                count2++;
                element2=nums[i];
            }
            else if(nums[i]==element1){
                count1++;
            }
            else if(nums[i]==element2){
                count2++;
            }
            else{
                count1--;
                count2--;
            }
        }
        count1=0;
        count2=0;
        for(int i=0;i<nums.size();i++){
            if(element1==nums[i]){
                count1++;
            }
            else if(nums[i]==element2){
                count2++;
            }
        }
        vector<int>ls;
        if(count1>(int)nums.size()/3){
            ls.push_back(element1);
        }
        if(count2>(int)nums.size()/3){
            ls.push_back(element2);
        }
        return ls;
    }
};