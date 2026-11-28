//单链表

//练习数组插入

#include <bits/stdc++.h>
using namespace std;

int main(){
    int N;
    cin>>N;

    vector <int> nxt(N+1,0);
    int head=-1;

    for(int i=1;i<=N;i++){
        int a;
        cin>>a;
        if(a==-1){
            head=i;
        }else{
            nxt[a]=i;
        }
    }

    int cur=head;
    for(int i=1;i<=N;i++){
        if(i>1){
            cout<<' ';
        }
        cout<<cur;
        cur=nxt[cur];
    }

    return 0; 
}