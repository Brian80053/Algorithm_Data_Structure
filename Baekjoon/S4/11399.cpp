#include<cstdio>
#include<algorithm>
using namespace std;
int arr[1001]={};
int main(){
    int a;
    scanf("%d",&a);
    int i;
    for(i=0; i<a; i++){
        scanf("%d",&arr[i]);
    }
    sort(arr,arr+a);
    int sum=0;
    for(i=0; i<a; i++){
        sum+=arr[i]*(a-i);
    }
    printf("%d",sum);
}