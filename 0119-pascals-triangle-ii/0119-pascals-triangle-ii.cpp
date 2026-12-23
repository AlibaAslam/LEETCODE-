class Solution {
public:
    vector<int> getRow(int n) {
        
         std::vector<std::vector<int>> ans;
        for(int i=0; i<=n; i++)
        {
            vector<int>l;
            for(int j=0; j<=i; j++)
            {
                if((j==0)||(j==i))
                {
                    l.push_back(1);

                }
                else{
                    l.push_back((ans[i-1][j-1])+(ans[i-1][j]));
                }
            }
            ans.push_back(l);
        }
       return ans[n];
    }
};