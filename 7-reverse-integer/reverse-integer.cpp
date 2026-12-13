class Solution 
{
public:
    int reverse(int x) 
    {
        int sum=0;
        int a;
        for(int i=x;i!=0;i/=10)
        {
            a=i%10;
            if(sum>214748364 || (sum==214748364 && a>7))
            {
                return 0;
            }
            if(sum<-214748364 || (sum==-214748364 && a<-8))
            {
                return 0;
            }
            sum=(sum*10)+a;
        }
        return sum;
    }
};