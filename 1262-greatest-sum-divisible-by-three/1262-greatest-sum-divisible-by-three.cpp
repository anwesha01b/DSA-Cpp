class Solution {
public:
    int maxSumDivThree(vector<int>& nums) {
        vector<int> dp={0,INT_MIN, INT_MIN};
        for(int num:nums){
            vector<int> temp=dp;
            int r=num%3;
            for(int i=0;i<3;i++){
                int newr=(i+r)%3;
                dp[newr]=max(dp[newr],temp[i]+num);
            }
        }
        return (int)dp[0];
    }
};