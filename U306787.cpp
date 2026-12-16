#include <bits/stdc++.h>
using namespace std;
string zhuan(long long x){
    if(x==0){
        return "0";
    }
    string s="";
    int a;
    while(x){
        a=x%12;
        if(a>=10){
            s=s+(char)('A'+a-10);
                }else{
            s=s+(char)('0'+a);
                }
        x=x/12;
    }
    string t="";
    for(int i=s.size()-1;i>=0;i--){
        t+=s[i];
    }
    return t;
}
int main(){
    string s;
    long long n;
    cin>>n;
    s=zhuan(n);
    cout<<s;
    return 0;
}
