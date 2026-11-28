//P10910 [蓝桥杯 2024 国 B] 最小字符串

/* 对于最小字符串的分析 */

//实现

/*
#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,m;
    string s1,s2;
    cin>>n>>m;
    cin>>s1>>s2;
    
    //s2排序
    int x[27]={0};
    for(int i=0;i<m;i++){
        x[s2[i]-97]++;
    }
    s2="";
    for(int i=0;i<26;i++){
        while(x[i]){
            s2+='a'+i;
            x[i]--;
        }
    }

    //特判
    if(s2[m-1]<=s1[0]){
        cout<<s2<<s1;
        return 0;
    }
    int i=0,j=0;
    while(i<n&&j<m){
        if(s2[j]<s1[i]){
            cout<<s2[j];
            j++;
        }else{
            cout<<s1[i];
            i++;
        }
    }
    while(i<n){
        cout<<s1[i];
        i++;
    }

    while(j<m){
        cout<<s2[j];
        j++;
    }
    return 0;
}
*/

//C - Tsundoku

#include <bits/stdc++.h>
using namespace std;

const int N=2e5+10;

long long sum1[N];
long long sum2[N];

int main(){
    int n,m;
    long long time;
    cin>>n>>m>>time;

    for(int i=1;i<=n;i++){
        long long x;
        cin>>x;
        sum1[i]=sum1[i-1]+x;
    }

    for(int i=1;i<=m;i++){
        long long x;
        cin>>x;
        sum2[i]=sum2[i-1]+x;
    }

    int ans=0;
    int j=m;
    for(int i=0;i<=n;i++){
        //特判
        if(sum1[i]>time) break;

        while(j>=0&&sum1[i]+sum2[j]>time){
            j--;
        }
        ans=max(ans,i+j);  //每轮选拔
    }
    cout<<ans;
    return 0;
}