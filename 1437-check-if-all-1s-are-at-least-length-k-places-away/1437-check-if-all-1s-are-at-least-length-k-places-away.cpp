class Solution {
public:
    bool kLengthApart(vector<int>& nums, int k) {
        int c=0;
        int f=0;
        for(int i : nums)
        {
            if((i!=1)&&(f==1))
            {
                c++;
            }
            else if(i==1)
            {
                if((f==1)&&(c<k))
                {
                    return false;
                }
                f=1;
                c=0;
            }
        }
        return true; 
    }
};