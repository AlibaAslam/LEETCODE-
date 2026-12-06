class Solution {
public:
    int findSpecialInteger(vector<int>& arr) {
        int n = arr.size();
        vector<int> freq(100001, 0);
        for (int i : arr) {
            freq[i]++;
        }
        for (int i = 0; i <= freq.size() - 1; i++) {
            if (freq[i] > (n / 4))
                return i;
        }
        return 0;
    }
};