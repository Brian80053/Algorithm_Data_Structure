#include<cstdio>
using namespace std;
long long dp[1001]={};
long long f(int n){
    if(dp[n]!=0){
        return dp[n];
    }
    else{
        return dp[n]=(f(n-1)+2*f(n-2))%10007;
    }
}
int main(){
    dp[1]=1;
    dp[2]=3;
    int a,b;
    int i;
    scanf("%d",&b);
    printf("%lld\n",f(b)%10007);
}