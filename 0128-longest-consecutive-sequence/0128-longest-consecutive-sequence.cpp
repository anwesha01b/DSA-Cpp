class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
         unordered_set<int> st(nums.begin(), nums.end());
        int longest = 0;
        for (int num : st) {
            if (!st.count(num - 1)) {
                int current = 1;
                while (st.count(num + current)) {
                    current++;
                }
                longest = max(longest, current);
            }
        }
        return longest;
    }
};