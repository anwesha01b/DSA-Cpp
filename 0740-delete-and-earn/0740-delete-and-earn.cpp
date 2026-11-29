class Solution {
public:
    int deleteAndEarn(vector<int>& nums) {
        int maxi=*max_element(nums.begin(),nums.end());
        vector<int> points(maxi+1,0);
        for(int n:nums){
        points[n]+=n;
        }
        vector<int> dp(maxi+1,0);
        dp[0]=points[0];
        dp[1]=max(points[0],points[1]);
        for(int i=2;i<=maxi;i++){
            dp[i]=max(dp[i-1],points[i]+dp[i-2]);
        }
        return dp[maxi];
    }
};