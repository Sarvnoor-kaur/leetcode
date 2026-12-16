class Solution {
public:
    // int solve(vector<int>&nums,int index,int prev,vector<vector<int>>&dp){
    //     if(index>=nums.size()) return 0;
    //     if(dp[index][prev+1]!=-1) return dp[index][prev+1];
    //     int take=0;
    //     if(prev==-1 || nums[prev]<nums[index]){
    //         take=1+solve(nums,index+1,index,dp);
    //     }
    //     int skip=solve(nums,index+1,prev,dp);
        
    //     return dp[index][prev+1]=max(take,skip);
        
    // }
    int lis(vector<int>&nums,int i,vector<int>&dp){
        int maxlength=1;
        if(dp[i]!=-1) return dp[i];
        for(int j=i-1;j>=0;j--){
            if(nums[j]<nums[i]){
                int l=1+lis(nums,j,dp);
                maxlength=max(maxlength,l);
            }
        }
        return dp[i]=maxlength;
    }
    int lengthOfLIS(vector<int>& nums) {
        // vector<int>tail;
        // for(int num:nums){
        //     auto it = lower_bound(tail.begin(), tail.end(), num);
        //     if(it==tail.end()){
        //         tail.push_back(num);
        //     }else{
        //         *it=num;
        //     }
        // }
        // return tail.size();
        int n= nums.size();
        int ans=0;
        // vector<vector<int>>dp(n,vector<int>(n,-1));
        vector<int>dp(n,-1);
        for(int i=0;i<n;i++){
            ans=max(ans,lis(nums,i,dp));
        }
        return ans;

        // return solve(nums,0,-1,dp);
        
    }
};