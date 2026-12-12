class Solution {

    int rev(int n)
    {
        int sum=0;
        while(n>0)
        {
            int d=n%10;
            sum=sum*10+d;
            n=n/10;
        }
        return sum;
    }
public:
    int mirrorDistance(int n) {
        int r=rev(n);
        int x=abs(n-r);
        return x;
        
    }
};