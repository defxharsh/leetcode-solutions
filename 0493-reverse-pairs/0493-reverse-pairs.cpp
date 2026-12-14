class Solution {
public:
int countpair(vector<int>&nums,int low,int mid,int high){
    int right=mid+1;
    int cnt=0;
    for(int i=low;i<=mid;i++){
        while(right<=high&&(long long)nums[i]>2 *(long long)nums[right]){
            right++;
        }
        cnt+=right-(mid+1);
    }
    return cnt;
}
void merge(vector<int>&nums,int low,int mid,int high){
    vector<int>temp;
    int left=low;
    int right=mid+1;
    while(left<=mid&&right<=high){
        if(nums[left]<=nums[right]){
            temp.push_back(nums[left++]);
        }
        else{
            temp.push_back(nums[right++]);
        }
    }
    while(left<=mid){
        temp.push_back(nums[left++]);
    }
    while(right<=high){
        temp.push_back(nums[right++]);
    }
    for(int i=low;i<=high;i++){
        nums[i]=temp[i-low];
    }
}
int mergesort(vector<int>&nums,int low,int high){
    if(low>=high){
        return 0;
    }
    int mid=(low+high)/2;
    int cnt=0;
    cnt += mergesort(nums,low,mid);
    cnt += mergesort(nums,mid+1,high);
    cnt+=countpair(nums,low,mid,high);
    merge(nums,low,mid,high);
    return cnt;
}

    int reversePairs(vector<int>& nums) {
        return mergesort(nums,0,nums.size()-1);
    }
};