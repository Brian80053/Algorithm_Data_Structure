#include<cstdio>
using namespace std;
long long dp[101]={};
long long f(int n){
    if(dp[n]!=0){
        return dp[n];
    }
    else{
        return dp[n]=f(n-2)+f(n-3);
    }
}
int main(){
    dp[1]=1;
    dp[2]=1;
    dp[3]=1;
    int a,b;
    scanf("%d",&a);
    int i;
    for(i=0; i<a; i++){
        scanf("%d",&b);
        printf("%lld\n",f(b));
    }
}