class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        if(bulbs.empty())
        {
            return bulbs;
        }
        unordered_map<int,int> m;
        
        for(auto x : bulbs)
        {
            m[x]++;
        }
        
        vector<int> ans;
        for(auto p : m)
        {
            if(p.second%2!=0)
            {
            ans.push_back(p.first);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
        
    }
};