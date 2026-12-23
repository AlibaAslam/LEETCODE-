class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        std::vector<std::vector<int>> ans;
        for(int i=0; i<=numRows-1; i++)
        {
            vector<int>l;
            for(int j=0; j<=i; j++)
            {
                if((j==0)||(j==i))// first and the end values of each row will always be equal to one
                {
                    l.push_back(1);

                }
                else{
                    l.push_back((ans[i-1][j-1])+(ans[i-1][j]));
                }
            }
            ans.push_back(l);
        }
        return ans;
    }
};