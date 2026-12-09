class Solution {
public:
    int maxSum(vector<int>& nums) {
        int sum=0;
        int maxm=INT_MIN;
        for(int i: nums)
        {
            maxm=max(i,maxm);
        }
        if(maxm<0)
        return maxm;

        unordered_set<int>st;
        for(int i: nums)
        {

              st.insert(i); 
        }
        for(int i : st)
        {
            if(i>=0)
            sum+=i;
        }

        return sum;
    }
};