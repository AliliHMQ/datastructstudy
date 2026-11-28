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
多项式相加操作
*/
void add(Lincklist &LA,Lincklist &LB,Lincklist &Sa,int n,int m){
    Sa=new LNode;
    Sa->next=NULL;
    Lnode *p=LA->next,*q=LB->next,*tail=Sa;
    while(p&&q){
        if(p->b==q->b){
            int sum=p->a+q->a;
            if(sum!=0){
                p->a=sum;
                tail->next=p;
                tail=p;
                p=p->next;
                LNode *r=q;
                q=q->next;
                delete r;
            }else{
                LNode *r1=p;p=p->next;delete r1;
                LNode *r2=q;q=q->next;delete r2;
            }
        }else if(p->b<q->b){
            tail->next=p;
            tail=p;
            p=p->next;
        }else{
            tail->next=q;
            tail=q;
            q=q->next;
        }
    }
    if(p){
        tail->next=p;
        while(p){
            tail=p;
            p=p->next;
        }
    }else if(q){
        tail->next=q;
        while(q){
            tail=q;
            q=q->next;
        }
    }
    tail->next=NULL;
    delete LA;
    delete LB;
    LA=LB=NULL;
}

/*
实现一个输出函数，
该函数打印出多项式链表中的所有单项式。
*/

void Print(Lincklist S){
    string str;
    bool first=1;
    S=S->next;
    while(S){
        if(S->a==0){
            S=S->next;
            continue;
        }
        if(!first){
            cout<<"+";
        }
        cout<<S->a<<"*x^"<<S->b;
        S=S->next;
        first=0;
    }
    if(first) cout<<"0";
}

int main(){
    int w;
    cin>>w;
    Lincklist LA,LB,Sa;
    initlist(LA,w);
    
    int g;
    cin>>g;
    initlist(LB,g);
    
    add(LA,LB,Sa,w,g);
    
    Print(Sa);
    
    while(Sa){
        Lnode *temp=Sa;
        Sa=Sa->next;
        delete temp;
    }
    return 0;
}