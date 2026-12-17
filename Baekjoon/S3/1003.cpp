#include<cstdio>
using namespace std;
int dp[41][2]={};
int fibo(int n){
    if (n == 0) {
        return 1;
    } 
    else if (n == 1) {
        return 0;
    } 
    else if(dp[n][0]!=-1){
        return dp[n][0];
    }
    else {
        return dp[n][0]=(fibo(n-1) + fibo(n-2));
    }
}
int fibo1(int n){
    if (n == 0) {
        return 0;
    } 
    else if (n == 1) {
        return 1;
    } 
    else if(dp[n][1]!=-1){
        return dp[n][1];
    }
    else {
        return dp[n][1]=(fibo1(n-1) + fibo1(n-2));
    }
}
int main(){
    int a;
    scanf("%d",&a);
    int i;
    int b;
    for(i=0; i<=40; i++){
        dp[i][0]=-1;
        dp[i][1]=-1;
    }
    for(i=0; i<a; i++){
        scanf("%d",&b);
        printf("%d %d\n",fibo(b),fibo1(b));
    }
}