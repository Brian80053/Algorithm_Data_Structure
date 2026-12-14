#include<iostream>
#include<string>
#include<algorithm>
#include<set>
#include<iterator>
using namespace std;
set <string> s1;
set <string> s2;
set <string> s3;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int a,b;
    cin >> a >> b;
    int i;
    string s;
    for(i=0; i<a; i++){
        cin >> s;
        s1.insert(s);
    }
    for(i=0; i<b; i++){
        cin >> s;
        s2.insert(s);
    }
    set_intersection(s1.begin(),s1.end(),s2.begin(),s2.end(),inserter(s3, s3.begin()));
    cout << s3.size() << "\n";
    for(auto x: s3){
        cout << x << "\n";
    }

}