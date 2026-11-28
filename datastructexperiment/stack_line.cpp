#include <bits/stdc++.h>
using namespace std;

#define MAXSIZE 100000

typedef struct{
    int *base;
    int *top;
    int stacksize;
}sqstack;

//初始化
void Iintstack(sqstack &s){
    s.base=new int[MAXSIZE];
    s.top=s.base;
    s.stacksize=MAXSIZE;
}

bool IsEmpty(sqstack &s) {
    return s.top == s.base;
}

//入
bool push(sqstack &s,int &e){
    if(s.top-s.base>=s.stacksize) return 0;
    s.top++;
    *s.top=e;
    return 1;
}

//出
int pop(sqstack &s){
    if (IsEmpty(s)) return -1;
    s.top--;
    cout<<*s.top;

}
int main(){
    int x;
    cin>>x;
    sqstack re;
    Iintstack(re);
    if(x==0){
        cout << 0 << endl;
    }else{
        while(x){
            int res=x%8;
            push(re,res);
            x/=8;
        }

        while(!IsEmpty(re)) {
            cout<<pop(re);
        }
        cout<<endl;
    }

    delete[] re.base;
    return 0;
}



/*
#include <iostream>
using namespace std;

// 链栈结点
struct Node {
    int data;
    Node *next;
};

// 链栈
struct LinkStack {
    Node *top;
};

// 初始化
void InitStack(LinkStack &s) {
    s.top = nullptr;
}

// 判空
bool IsEmpty(LinkStack &s) {
    return s.top == nullptr;
}

// 入栈
void push(LinkStack &s, int e) {
    Node *p = new Node;
    p->data = e;
    p->next = s.top;
    s.top = p;
}

// 出栈
int pop(LinkStack &s) {
    if (IsEmpty(s)) return -1;

    Node *p = s.top;
    int e = p->data;
    s.top = p->next;
    delete p;
    return e;
}

// 销毁栈
void DestroyStack(LinkStack &s) {
    while (!IsEmpty(s)) {
        pop(s);
    }
}

int main() {
    long long x;
    cin >> x;

    // 0 单独处理
    if (x == 0) {
        cout << 0 << endl;
        return 0;
    }

    LinkStack s;
    InitStack(s);

    // 处理负数
    if (x < 0) {
        cout << '-';
        x = -x;
    }

    // 十进制转八进制，余数入栈
    while (x > 0) {
        push(s, x % 8);
        x /= 8;
    }

    // 出栈输出
    while (!IsEmpty(s)) {
        cout << pop(s);
    }
    cout << endl;

    DestroyStack(s);
    return 0;
}
*/


//括号匹配
/*
#include <bits/stdc++.h>
using namespace std;

// 链栈结点
struct Node {
    int data;
    Node *next;
};

// 链栈
struct LinkStack {
    Node *top;
};

// 初始化
void InitStack(LinkStack &s) {
    s.top = nullptr;
}

// 判空
bool IsEmpty(LinkStack &s) {
    return s.top == nullptr;
}

// 入栈
void push(LinkStack &s, int e) {
    Node *p = new Node;
    p->data = e;
    p->next = s.top;
    s.top = p;
}

// 出栈，返回栈顶元素
int pop(LinkStack &s) {
    Node *p = s.top;
    int e = p->data;
    s.top = p->next;
    delete p;
    return e;
}

// 判断括号是否匹配
bool panduan(const string &str, LinkStack &s) {
    for (char ch : str) {
        if (ch == '#') break;  // 遇到结束符停止

        if (ch == '(' || ch == '[') {
            push(s, ch);       // 左括号入栈
        } 
        else if (ch == ')') {
            if (IsEmpty(s)) return false;  // 栈空，没有对应左括号
            int topData = pop(s);
            if (topData != '(') return false;
        } 
        else if (ch == ']') {
            if (IsEmpty(s)) return false;
            int topData = pop(s);
            if (topData != '[') return false;
        }
        // 其它字符忽略
    }

    // 最后栈空才说明全部匹配
    return IsEmpty(s);
}

// 销毁栈
void DestroyStack(LinkStack &s) {
    while (!IsEmpty(s)) {
        pop(s);
    }
}

int main() {
    string str;
    cin >> str;   // 如果字符串可能包含空格，可以改成 getline(cin, str);

    LinkStack st;
    InitStack(st);

    if (panduan(str, st)) {
        cout << "Match" << '\n';
    } else {
        cout << "Do not match" << '\n';
    }

    DestroyStack(st);
    return 0;
}
*/