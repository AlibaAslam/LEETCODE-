class Solution {
public:
    bool canThreePartsEqualSum(vector<int>& arr) {
        int f=0;
        int n=0;
        for(int i : arr)
        {
            n+=i;
            if(i!=0)
            f=1;
        }
        if(f==0)
            return true;
        if(n%3!=0)
            return false;

        int sum=n/3;
        int c=0;
        int currsum=0;
        for(int i=0; i<=arr.size()-1; i++)
        {
            currsum+=arr[i];
            if((currsum==sum)&&(c<3))
            {
                c++;
                currsum=0;
            }
            if(c==3)
                return true;
        }
        return false;
    }
};