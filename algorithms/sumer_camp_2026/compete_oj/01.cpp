//2026.11.7 比赛

//A 

/* 分析*/

#include <bits/stdc++.h>
using namespace std;

int main(){
    long long a,b;
    cin>>a>>b;
    long long sum=b;
    if(a==1){
        cout<<sum;
    }else{
        for(int i=1;i<a;i++){
            sum*=(b-1);
        }
        cout<<sum;
    }

    return 0;
}