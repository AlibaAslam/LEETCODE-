class Solution {
public:
    int minDeletion(string s, int k) {
        int n=s.size();
      unordered_map<char, int> mp;
    for (int i = 0; i <= n - 1; i++)
    {
    if (mp.count(s[i]))
    {
        mp[s[i]]++;
    }
    else
    {
        mp[s[i]] = 1;
    }
}
    if(mp.size()<=k)
    return 0;
    vector<int>vec;
    for(auto i : mp)
    {
        vec.push_back(i.second);
    }
    sort(vec.begin(),vec.end());
    int ans=0;
    for(int i=0; i<=vec.size()-k-1; i++)
    {
        ans+=vec[i];
    }
        return ans;
    }
};