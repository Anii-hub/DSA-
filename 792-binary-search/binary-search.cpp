class Solution {
public:
    int solve(int i,int j,int target,vector<int>& nums){
        if(i>j)
        return -1;
        int mid=i+(j-i)/2;
        if(target<nums[mid]){
            return solve(i,mid-1,target,nums);
        }
        else if(target==nums[mid]){
            return mid;
        }
        else{
            return solve(mid+1,j,target,nums);
        }
    }
    int search(vector<int>& nums, int target) {
        int n=nums.size();
        return solve(0,n-1,target,nums);
        
    }
};