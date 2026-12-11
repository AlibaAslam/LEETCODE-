class Solution {

    int help(int n)
    {
        int maxm=0;
        while(n>0)
        {
            int d=n%10;
            maxm=max(d,maxm);
            n=n/10;
        }
        return maxm;

    }
public:
    int maxSum(vector<int>& nums) {
        std::vector<std::vector<int>> arr(nums.size(), std::vector<int>(2));

        for(int i=0; i<nums.size(); i++)
        {
            int val=help(nums[i]);
            arr[i][0]=nums[i];
            arr[i][1]=val;
            
        }
        sort(arr.begin(),arr.end(),[](const vector<int>&a, const vector<int>&b)
        {
                return a[1]<b[1];
        });
        int totalmaxm=-1;
        int max1=-1;
        int max2=-1;
        int check=arr[0][1];
        for(int i=0; i<nums.size(); i++)
        {
            if(arr[i][1]==check)
            {
                if(arr[i][0]>max1)
                {
                    max2=max1;
                    max1=arr[i][0];
                }
                else if(arr[i][0]>max2){
                    max2=arr[i][0];
                }
               
            }
             else{
                   if(max2!=-1)
                   {
                    totalmaxm=max(totalmaxm,max1+max2);
                   } 
                   max2=-1;
                   max1=arr[i][0];
                   check=arr[i][1];
                }

        }
        if(max2!=-1)
        {
             totalmaxm=max(totalmaxm,max1+max2);
        }


        return totalmaxm;
        
    }
};