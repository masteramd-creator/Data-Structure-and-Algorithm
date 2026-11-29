class Solution {
public:
    bool uniformArray(vector<int>& nums1) {
        int n=nums1.size();
        vector <int> nums2(n);
        int even,odd;
        even=0;
            odd=0;
        for(int x : nums1)
        {
            
            if(x%2==0)
            {
                even++;
            }
            else
            {
                odd++;
            }

        }
        if(odd==0 || even==0 || odd==even)
        {
            return true;
        }

        return true;

        
    }
};