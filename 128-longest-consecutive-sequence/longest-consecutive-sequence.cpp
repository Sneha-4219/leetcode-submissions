class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> seen(nums.begin(), nums.end());
        int maxLength = 0;

        for(int num : seen) {
            if(seen.find(num - 1) == seen.end()) {
                int start = num;
                int length = 1;

                while(seen.find(start + 1) != seen.end()) {
                    length++;
                    start++;
                }
                maxLength = max(maxLength, length);
            }
        }
        return maxLength;
    }
};