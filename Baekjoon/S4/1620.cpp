#include<cstdio>
#include<iostream>
#include<map>
#include<string>
using namespace std;
map <string,int> m;
map <int,string> n;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int a,b;
    cin >> a >> b;
    string s;
    int i;
    for(i=1; i<=a; i++){
        cin >> s;
        m.insert({s,i});
        n.insert({i,s});
    }
    for(i=1; i<=b; i++){
        cin >> s;
        if(isdigit(s[0])==1){
            cout << n[stoi(s)] << "\n";
        }
        else{
            cout << m[s] << "\n";
        }
    }
}