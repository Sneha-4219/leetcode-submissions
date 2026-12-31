class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int, int> freq;
        vector<vector<int>> bucket(n + 1);
        vector<int> ans;

        for(int num : nums) {
            freq[num]++;
        }

        for(auto &it : freq){
            bucket[it.second].push_back(it.first);
        }

        for(int i = bucket.size() - 1; i >= 0; i--) {
            for(int num : bucket[i]) {
                ans.push_back(num);
                if(ans.size() == k) {
                    return ans;
                }
            }
        }
        return ans;
    }
};