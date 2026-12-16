class Solution {
public:
    int mySqrt(int x) {
        long int t=0;
        while(1)
        {
            if(t*t==x)
            {
                return t;
                break;
            }
            else if(t*t >x){
                return t-1;
                break;
            }
            t++;
        }
        return 0;
    }
};