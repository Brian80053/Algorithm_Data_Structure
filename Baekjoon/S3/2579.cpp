#include<cstdio>
#include<algorithm>
using namespace std;
int arr[311]={};
int dp[311][3]={};
int main(){
    int a;
    scanf("%d",&a);
    int i,j;
    for(i=1; i<=a; i++){
        scanf("%d",&arr[i]);
    }
    for(i=0; i<a; i++){
        for(j=0; j<3; j++){
            if(!(i==0 && j==0) && dp[i][j]==0){
                continue;
            }
            if(j==0){
                dp[i+1][j+1]=max(dp[i+1][j+1],dp[i][j]+arr[i+1]);
                dp[i+2][1]=max(dp[i+2][1],dp[i][j]+arr[i+2]);                
            }
            if(j==1){
                dp[i+1][j+1]=max(dp[i+1][j+1],dp[i][j]+arr[i+1]);
                dp[i+2][1]=max(dp[i+2][1],dp[i][j]+arr[i+2]);
            }
            if(j==2){
                dp[i+2][1]=max(dp[i+2][1],dp[i][j]+arr[i+2]);
            }
        }
    }
    printf("%d",max(dp[a][2],max(dp[a][0],dp[a][1])));
}