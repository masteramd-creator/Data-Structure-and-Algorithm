class Solution {
public:
    bool isAnagram(string s, string t) {
    unordered_map <char,int> S;
    unordered_map <char,int> T;

     for( char x : s)
     {
           S[x]++;
    }
    for(char x : t)
    {
        T[x]++;
    }
if(S==T)
{
    return true;
}

return false;
    }
};