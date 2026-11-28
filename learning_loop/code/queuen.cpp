//循环队列整体模块

#include <bits/stdc++.h>
using namespace std;

#define MAXSIZE 20
#define QElemType int

//顺序存储
typedef struct 
{
    /* data */
    QElemType *base;    //基地址
    int front;          //头指针
    int rear;           //尾指针
}SqQueue;

//初始化
void InitQueue(SqQueue &q){
    q.base=new QElemType[MAXSIZE];
    q.front=q.rear=0;
}

//入队
void EnQueue(SqQueue &q,QElemType e){
    //判断队满
    if((q.rear+1)%MAXSIZE==q.front){
        cout<<"Queue Full"<<endl;
    }
    q.base[q.rear]=e;
    q.rear=(q.rear+1)%MAXSIZE;
    cout<<"Enqueued"<<endl;
}

/*
//出队
void DeQueue(SqQueue &q,QElemType &e){
    //判断队空
    if(q.front==q.rear){
        cout<<"队空"<<endl;
    }
    e=q.base[q.front];
    q.front=(q.front+1)%MAXSIZE;
    cout<<e<<endl;
}
*/

int main(){
    int n;
    cin>>n;
    SqQueue q;
    InitQueue(q);
    while(n--){
        int x;
        cin>>x;
        EnQueue(q,x);
    }
    //QElemType e;
    //DeQueue(q,e);
    return 0;
}