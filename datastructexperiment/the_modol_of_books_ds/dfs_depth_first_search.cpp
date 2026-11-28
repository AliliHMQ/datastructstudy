//深度优先搜索

/*
分析：
使用邻接表表示法创建一个无向图。 
将输入顶点的总数和边的总数。
然后需要输入每个顶点的名称
接着输入每条边依附的两个顶点。 

将输入的信息构建无向图的 邻接表。 
完成图的构建后，将执行深度优先搜索（DFS）遍历算法，从指定的起始顶点开始遍历图，并输出遍历结果。
采用头插法建立邻接表，并按链表中的邻接点顺序进行 DFS 遍历。

*/

#include <iostream>
using namespace std;

#define MVNum 100

typedef char vertexType;

typedef struct ArcNode{
    int adjvex;
    struct ArcNode *nextarc;
}ArcNode;

typedef struct VNode{
    vertexType data;
    ArcNode *firstarc;  //第一个边
}VNode,AdjList[MVNum];

typedef struct{
    AdjList vertices;
    int vexnum,arcnum;
}ALGraph;

int LocateVex(ALGraph G,vertexType v){
    int i;
    for(i=0;i<G.vexnum;i++){
        if(G.vertices[i].data==v) return i;
    }
    return -1;
}


void CreateUDG(ALGraph &G){
    int i,j,k;
    vertexType v1,v2;
    ArcNode *p1,*p2;
    cin>>G.vexnum>>G.arcnum;
    
    for(i=0;i<G.vexnum;i++){
        cin>>G.vertices[i].data;
        G.vertices[i].firstarc=NULL;
    }
    for(k=0;k<G.arcnum;k++){
        cin>>v1>>v2;
        i=LocateVex(G,v1);
        j=LocateVex(G,v2);
        p1=new ArcNode;
        p1->adjvex=j;
        p1->nextarc=G.vertices[i].firstarc;G.vertices[i].firstarc=p1;
        
        p2=new ArcNode;
        p2->adjvex=i;
        p2->nextarc=G.vertices[j].firstarc;G.vertices[j].firstarc=p2;
        
    }
}


bool visited[MVNum];

void DFS_AL(ALGraph G,int v){
    cout<<G.vertices[v].data;visited[v]=1;
    ArcNode *p=G.vertices[v].firstarc;
    while(p!=NULL){
        int w=p->adjvex;
        if(!visited[w]) DFS_AL(G,w);
        p=p->nextarc;
    }
    
}

int main(){
    ALGraph G;
    CreateUDG(G);
    int i,v;
    vertexType s;
    for(i=0;i<G.vexnum;i++)
        visited[i]=false;
    cin>>s;
    v=LocateVex(G,s);
    DFS_AL(G,v);
}
