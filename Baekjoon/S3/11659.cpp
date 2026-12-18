#include<cstdio>
using namespace std;
int main(){
    int a,b;
    scanf("%d %d",&a,&b);
    int arr[100001]={};
    int sum[100001]={};
    int i;
    for(i=1; i<=a; i++){
        scanf("%d",&arr[i]);
        if(i==1){
            sum[i]=arr[i];
        }
        else{
            sum[i]=sum[i-1]+arr[i];
        }
    }
    int s,e;
    for(i=1; i<=b; i++){
        scanf("%d %d",&s,&e);
        printf("%d\n",sum[e]-sum[s-1]);
    }
}