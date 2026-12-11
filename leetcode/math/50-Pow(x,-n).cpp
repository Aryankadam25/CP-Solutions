class Solution {
public:
    double myPow(double x, int n) {
        long long exp=n;
        if(n<0){
            return (1.0/fastexp(x,-exp));
        }
        return fastexp(x,exp);
    }
    double fastexp(double x ,long long n){
        if(n==0) return 1;
        if(n&1){
            return x*fastexp(x,n-1);
        }else{
            return fastexp(x*x,n/2);
        }
    }
};