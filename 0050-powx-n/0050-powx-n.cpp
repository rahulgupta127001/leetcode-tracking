class Solution {
public:
    double myPow(double x, int n) {
      double ans=1.0;
      long long int newn=n;
      if(newn<0){
        newn=-newn;
      } 
      while(newn>0){
        if(newn%2==1){
            ans=ans*x;
            newn=newn-1;
        }
        else{
            x=x*x;
            newn=newn/2;
        }
      }
      if(n<0){
        ans=1/ans;
      }
      return ans;
    }
};