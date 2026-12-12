class Solution {
public:
    int findBestValue(vector<int>& arr, int target) {
        int m = INT_MIN;
        for (int i : arr) {
            m = max(i, m);
        }

        int minm = INT_MAX;
        int ans = 0;
        int l = 0;
        int h = m;
        while (l <= h) {
            int sum = 0;
            int mid = l + (h - l) / 2;
            for (int i = 0; i <= arr.size() - 1; i++) {
                if (mid < arr[i]) {
                    sum += mid;
                } else {
                    sum += arr[i];
                }
            }
            int diff = abs(target - sum);
            if (minm > diff || (minm == diff && mid < ans)) {
                minm = diff;
                ans = mid;
            }
            if (sum > target) {
                h = mid - 1;
            } else {
                l = mid + 1;
            }
        }
        return ans;
    }
};