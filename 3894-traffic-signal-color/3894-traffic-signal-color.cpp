class Solution {
public:
    string trafficSignal(int timer) {
        string s;
        if(timer==0)
        {
          return  s="Green";
        }
        if(timer==30)
{
   return s="Orange";
}
if(timer>30 && timer<=90)
{
   return  s="Red";
}

return s="Invalid";
    

    }
};