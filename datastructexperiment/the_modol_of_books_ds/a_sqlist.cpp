//顺序表
#include <bits/stdc++.h>
using namespace std;

//顺序表长度
#define MAXSIZE 100

//顺序表定义
typedef struct{
    int *elem;
    int length; //顺序表当前元素个数
}Sqlist;

//1.顺序表初始化
void Initlist(Sqlist &L){
    L.elem = new int[MAXSIZE];               //动态分配到了堆区
    L.length = 0;
}

//2.顺序表取值
int Getelem(Sqlist L, int i){
    // 补充：判断取值位置是否合法
    if (i < 1 || i > L.length) {
        cout << "取值位置不合法" << endl;
        return -1;
    }
    int e = L.elem[i - 1];
    return e;
}

//3.顺序表查找
int find(Sqlist L, int e){
    for(int i = 0; i < L.length; i++){
        if(L.elem[i] == e){
            return i + 1;
        }
    }
    return -1; // 没找到返回 -1
}

//4.顺序表插入
void insertlist(Sqlist &L, int i, int e){
    // 补充：判断表是否已满
    if (L.length >= MAXSIZE) {
        cout << "顺序表已满，无法插入" << endl;
        return;
    }
    // 补充：判断插入位置是否合法，i 可以等于 L.length+1 表示插到末尾
    if (i < 1 || i > L.length + 1) {
        cout << "插入位置不合法" << endl;
        return;
    }

    for(int j = L.length - 1; j >= i - 1; j--){
        L.elem[j + 1] = L.elem[j];
    }
    L.elem[i - 1] = e;
    //加长度
    L.length++;
}

//5.顺序表删除
void desrtlist(Sqlist &L, int i){
    // 补充：判断删除位置是否合法
    if (i < 1 || i > L.length) {
        cout << "删除位置不合法" << endl;
        return;
    }
    for(int j = i - 1; j < L.length - 1; j++){
        L.elem[j] = L.elem[j + 1];
    }
    //长度管理
    L.length--;
}

// 补充：释放顺序表动态内存
void DestroyList(Sqlist &L){
    delete[] L.elem;              //堆区内存手动释放
    L.elem = nullptr;
    L.length = 0;
}

int main(){
    //n个元素进入 （<100）
    int n;
    cin >> n;

    // 补充：判断 n 是否超出 MAXSIZE
    if (n < 0 || n > MAXSIZE) {
        cout << "n 超出范围" << endl;
        return 0;
    }

    Sqlist L;
    Initlist(L);
    for(int i = 1; i <= n; i++){
        int a;
        cin >> a;
        insertlist(L, i, a);
    }

    // 补充：输出当前顺序表
    cout << "当前顺序表：";
    for (int i = 1; i <= L.length; i++) {
        cout << Getelem(L, i) << " ";
    }
    cout << endl;

    // 补充：测试查找功能
    int x;
    cout << "请输入要查找的元素：";
    cin >> x;
    int pos = find(L, x);
    if (pos == -1)
        cout << "未找到" << endl;
    else
        cout << "元素位置为：" << pos << endl;

    // 补充：测试删除功能
    int delPos;
    cout << "请输入要删除的位置：";
    cin >> delPos;
    desrtlist(L, delPos);

    cout << "删除后顺序表：";
    for (int i = 1; i <= L.length; i++) {
        cout << Getelem(L, i) << " ";
    }
    cout << endl;

    // 补充：释放内存
    DestroyList(L);

    return 0;
}