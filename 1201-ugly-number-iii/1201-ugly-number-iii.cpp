class Solution {
public:
    long long ab;
    long long bc;
    long long ca;
    long long abc;
    long long  countugly(long long a,long long b,long long c,long long n){
        long long count=n/a +n/b + n/c;
        count-=n/ab;
        count-=n/bc;
        count-=n/ca;

        count+=n/abc;
        return count;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        ab=lcm(1LL*a,1LL*b);
        bc=lcm(1LL*b,1LL*c);
        ca=lcm(1LL*c,1LL*a);
        abc=lcm(1LL*ab,1LL*c);
        long long  l=1;
        long long r=2e9;
        long long result=2e9;
        while(l<=r){
            long long mid=l+(r-l)/2;
            if(countugly(a,b,c,mid)>=n){
                result=mid;
                r=mid-1;
            }
            else{
                l=mid+1;
            }
        }
        return result;
    }
};