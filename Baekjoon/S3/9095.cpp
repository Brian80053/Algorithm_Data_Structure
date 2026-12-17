#include<cstdio>
using namespace std;
int dp[12]={};
int f(int n){
    if(n<2){
        return 1;
    }
    if(n==2){
        return 2;
    }
    else if(dp[n]!=0){
        return dp[n];
    }
    else{
        return dp[n]=f(n-1)+f(n-2)+f(n-3);
    }
}
int main(){
    int a;
    scanf("%d",&a);
    int i;
    int b;
    for(i=0; i<a; i++){
        scanf("%d",&b);
        printf("%d\n",f(b));
    }
}