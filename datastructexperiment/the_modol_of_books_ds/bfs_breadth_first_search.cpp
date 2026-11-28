//广度优先搜索

/*
分析：
使用邻接矩阵表示法创建一个无向连通图。
将输入顶点的总数和边的总数。 然后输入每个顶点的名称。
接着输入每条边依附的两个顶点。

将根据输入的信息构建无向连通图的 邻接矩阵。
完成图的构建后，将执行广度优先搜索（BFS）遍历算法，
从指定的起始顶点开始遍历图，并输出遍历结果。
*/


#include <iostream>
#include <queue> 
using namespace std;

#define MVNum 100

typedef char vertexType;
typedef int ArcType;

typedef struct{
    vertexType vexs[MVNum];
    ArcType arcs[MVNum][MVNum];
    int vexnum,arcnum;
}AMGraph;

int LocateVex(AMGraph G,vertexType v){
    int i;
    for(i=0;i<G.vexnum;i++){
        if(G.vexs[i]==v) return i;
    }
    return -1;
}

void CreateUDG(AMGraph &G){
    cin>>G.vexnum>>G.arcnum;
    int i,j,k;
    vertexType v1,v2;
    for(i=0;i<G.vexnum;i++)
        cin>>G.vexs[i];
    for(i=0;i<G.vexnum;i++)
        for(j=0;j<G.vexnum;j++)
            G.arcs[i][j]=0;
    for(k=0;k<G.arcnum;k++){
    //构造邻接矩阵，参考190页算法6.1 
        int w;
        cin>>v1>>v2>>w;
        i=LocateVex(G,v1);j=LocateVex(G,v2);
        G.arcs[i][j]=w;
        G.arcs[j][i]=w;
    }
}

bool visited[MVNum];
//广度优先搜索，可以参考199页的算法6.7 
void BFS(AMGraph G,int v){
    int w;
    queue<int> Q;
    //将v的访问标志修改为true 
    //输出v 
    //v入队列 
    cout<<v;visited[v]=true;
    Q.push(v);
    while(!Q.empty()){
        //得到队首元素赋给v 
        //出队列 
        Q.pop(v);
        for(w=0;w<G.vexnum;w++){
            if(!visited[w]){        //请补充括号里的条件，如果w是v的未被访问的邻接点 
                //输出w 
                //将v的访问标志修改为true
                //w入队列 
                cout<<w;visited[w]=true;
                Q.push(w);

            }
        }
    }    
}

int main(){
    AMGraph G;
    CreateUDG(G);
    int i,v;
    vertexType s;
    for(i=0;i<G.vexnum;i++)
        visited[i]=false;
    cin>>s;
    v=LocateVex(G,s);
    BFS(G,v);
}

/*
#include <iostream>
#include <queue>
#include <cstdlib>
using namespace std;

#define MVNum 100
typedef char vertexType;
typedef int ArcType;

typedef struct {
    vertexType vexs[MVNum];
    ArcType arcs[MVNum][MVNum];
    int vexnum, arcnum;
} AMGraph;

int LocateVex(AMGraph G, vertexType v) {
    for (int i = 0; i < G.vexnum; i++)
        if (G.vexs[i] == v) return i;
    return -1;
}

void CreateUDG(AMGraph &G) {
    cin >> G.vexnum >> G.arcnum;
    int i, j, k;
    vertexType v1, v2;
    for (i = 0; i < G.vexnum; i++) cin >> G.vexs[i];
    for (i = 0; i < G.vexnum; i++)
        for (j = 0; j < G.vexnum; j++) G.arcs[i][j] = 0;
    for (k = 0; k < G.arcnum; k++) {
        cin >> v1 >> v2;
        i = LocateVex(G, v1); j = LocateVex(G, v2);
        if (i == -1 || j == -1) { cout << "顶点不存在！"; exit(1); }
        G.arcs[i][j] = 1;
        G.arcs[j][i] = 1;
    }
}

bool visited[MVNum];

void BFS(AMGraph G, int v) {
    int w;
    queue<int> Q;
    cout << G.vexs[v] << " ";
    visited[v] = true;
    Q.push(v);
    while (!Q.empty()) {
        int u = Q.front();
        Q.pop();
        for (w = 0; w < G.vexnum; w++) {
            if (G.arcs[u][w] != 0 && !visited[w]) {
                cout << G.vexs[w] << " ";
                visited[w] = true;
                Q.push(w);
            }
        }
    }
}

int main() {
    AMGraph G;
    CreateUDG(G);
    int i, v;
    vertexType s;
    for (i = 0; i < G.vexnum; i++) visited[i] = false;
    cin >> s;
    v = LocateVex(G, s);
    if (v != -1) BFS(G, v);
    return 0;
}
*/