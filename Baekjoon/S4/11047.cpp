#include<cstdio>
using namespace std;
int arr[11]={};
int main(){
    int a,b;
    scanf("%d %d",&a,&b);
    int i;
    for(i=a-1; i>=0; i--){
        scanf("%d",&arr[i]);
    }
    int cnt=0;
    for(i=0; i<a; i++){
        cnt+=b/arr[i];
        b%=arr[i];
    }
    printf("%d",cnt);
}