class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        unordered_set<int> st;
        for (int i : arr) {
            st.insert(i);
        }
        vector<int> nums;
        for (int i : st) {
            nums.push_back(i);
        }
        sort(nums.begin(), nums.end());
        unordered_map<int, int> mp;
        for (int i = 0; i < (int)nums.size(); i++) {
            mp[nums[i]] = i + 1;
        }
        vector<int> ans;
        for (int i : arr) {
            ans.push_back(mp[i]);
        }
        return ans;
    }
};