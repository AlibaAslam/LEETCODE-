class Solution {
public:
    int countHillValley(vector<int>& nums) {
        vector<int>vec;
        vec.push_back(nums[0]);
        for(int i=1; i<=nums.size()-1; i++)
        {
            if(nums[i]!=vec[vec.size()-1])
            {
                 vec.push_back(nums[i]);               
            }
            continue;
        }
        int h=0;
        int v=0;
        for(int i=1; i<vec.size()-1;i++)
        {
            if((vec[i]>vec[i+1])&&(vec[i]>vec[i-1]))
            h++;
            if((vec[i]<vec[i+1])&&(vec[i]<vec[i-1]))
            v++;
        }

        return v+h;
        
    }
};