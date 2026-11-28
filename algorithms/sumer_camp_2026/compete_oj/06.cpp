//F

#include <bits/stdc++.h>
using namespace std;

int main(){
    int N;
    cin>>N;
    while(N--){
        int a,b,c;
        cin>>a>>b>>c;
        if(a>b*c){
            cout<<0<<endl;
        }else{
            cout<<1<<endl;
        }
    }
    return 0;
}