//创建多项式
#include <bits/stdc++.h>
using namespace std;

//定义结点
typedef struct Lnode{
    int a,b;
    struct Lnode *next;
}LNode,*Lincklist;

/*
一个创建函数，
该函数根据用户提供的系数和指数数组创建一个多项式链表

采用尾插法
*/
void initlist(Lincklist &S,int n){
    S=new Lnode;
    S->next=NULL;
    Lnode *tail=S;
    for(int i=0;i<n;i++){
        int x,y;
        cin>>x>>y;
        LNode *p=new Lnode;
        p->a=x;
        p->b=y;
        p->next=NULL;
        tail->next=p;
        tail=p;
    }
}

/*
实现一个输出函数，
该函数打印出多项式链表中的所有单项式。
*/

void Print(Lincklist &S){
    string str;
    S=S->next;
    while(S){
        cout<<S->a<<"*x^"<<S->b;
        S=S->next;
        if(S){
            cout<<"+";
        }
    }
}

int main(){
    int w;
    cin>>w;
    Lincklist Sa;
    initlist(Sa,w);
    Print(Sa);
    return 0;
}