class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        for(int num:nums){
            mp[num]++;
        }
        vector<vector<int>> bucket(nums.size()+1);
        for(auto& pair:mp){
            bucket[pair.second].push_back(pair.first);
        }
        vector<int> result;
        for(int i=nums.size();i>=0;i--){
            for(int num:bucket[i]){
                result.push_back(num);
                if(result.size()==k){
                    return result;
                }
            }
        }
        return result;
    }
};