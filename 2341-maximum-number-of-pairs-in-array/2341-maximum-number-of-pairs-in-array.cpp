class Solution {
public:
    vector<int> numberOfPairs(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<int>arr(2,0);
        int c=0;
        int u=0;
        int i=0;
        int j=1;
        
      
        while(j<(nums.size()))
        {
            if(nums[i]==nums[j])
            {
                c++;
                i=i+2;
                j=j+2;
            }
            else{
                u++;
                i++;
                j++;
            }
        }
        if(i<nums.size())
        u++;
        
        arr[0]=c;
        arr[1]=u;

        return arr;
        
    }
};