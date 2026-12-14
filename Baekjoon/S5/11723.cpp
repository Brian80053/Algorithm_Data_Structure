#include<iostream>
#include<cmath>
#include<cstring>
using namespace std;
int c=0;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int a;
    cin >> a;
    int i,j;
    string s;
    int b;
    for(i=0; i<a; i++){
        cin >> s;
        if(s=="all"){
            c=pow(2,20)-1;
            continue;
        }
        if(s=="empty"){
            c=0;
            continue;
        }
        cin >> b;
        if(s=="add"){
            if((c>>(b-1))%2==0){
                c+=(1<<(b-1));
            }
        }
        if(s=="remove"){
            if((c>>(b-1))%2==1){
                c-=(1<<(b-1));
            }
        }
        if(s=="check"){
            cout << (c>>(b-1))%2 << "\n";
        }
        if(s=="toggle"){
            if((c>>(b-1))%2==1){
                c-=(1<<(b-1));
            }
            else{
                c+=(1<<(b-1));
            }
        }
        
    }
}