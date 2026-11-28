//表达式子 树定义与使用

#include <iostream>
#include <stack>
using namespace std;

stack<char> OPTR;


typedef struct BiTNode{
    char data;
    struct BiTNode *lchild,*rchild;
}BiTNode,*BiTree;

stack<BiTree> EXPT;

BiTree CreatExpTree(char c, BiTree l = nullptr, BiTree r = nullptr) {
    BiTree t = new BiTNode;
    t->data = c; t->lchild = l; t->rchild = r;
    return t;
}

//表达式树构建
BiTNode InitExptree(){
    OPTR.push('#');
    char ch;
    cin>>ch;
    while(ch!='#' || OPTR.top()!='#'){
        if(ch!='+' && ch!='-' && ch!='*' && ch!='/' && ch!='(' && ch!=')' && ch!='#'){
            BiTree T=new BiTNode;
            T->data=ch;
            T->lchild=NULL;
            T->rchild=NULL;
            CreatExpTree(T,NULL,NULL,ch);    //表达式树
            EXPT.push(T);
            cin>>ch;
        }else{
            switch(precede(OPTR.top(),ch)){
                case '<':
                    OPTR.push(ch);break;
                case '>':
                    char m=OPTR.top();OPTR.pop();
                    BiTree b=EXPT.top();EXPT.pop();
                    BiTree a=EXPT.top();EXPT.pop();
                    BiTree T=new BiTNode;
                    T->data=ch;
                    T->lchild=a;
                    T->rchild=b;
                    CreatExpTree(T,a,b,m);
                    EXPT.push(T);
                    break;
                case '=':
                    char x=OPTR.top();OPTR.pop();
                    cin>>ch;
                    break;
            }
        }
    }

}



//后序遍历表达树
void 

int main(){

    return 0;
}


/*
#include <iostream>
#include <stack>
using namespace std;

typedef struct BiTNode {
    char data;
    struct BiTNode *lchild, *rchild;
} BiTNode, *BiTree;

// 运算符优先级：a 是栈顶，b 是新字符
// 返回 '<' 入栈  '>' 归约  '=' 弹栈(配括号)
char precede(char a, char b) {
    if (a == '+' || a == '-') {
        if (b == '+' || b == '-' || b == '*' || b == '/' || b == ')' || b == '#')
            return '>';
        else return '<';               // b == '('
    }
    if (a == '*' || a == '/') {
        if (b == '(') return '<';
        else          return '>';
    }
    if (a == '(') {
        if (b == ')') return '=';
        else          return '<';
    }
    if (a == '#') {
        if (b == '#') return '=';
        else          return '<';
    }
    return '>';                        // 兜底
}

// 造一个节点
BiTree MakeNode(char c, BiTree l = nullptr, BiTree r = nullptr) {
    BiTree t = new BiTNode;
    t->data = c;
    t->lchild = l;
    t->rchild = r;
    return t;
}

// 中缀表达式建树，输入以 '#' 结尾，例如：a+b*c#  或  (a+b)*c#
BiTree CreateExpTree() {
    stack<char>   OPTR;
    stack<BiTree> EXPT;
    OPTR.push('#');

    char ch;
    cin >> ch;

    while (ch != '#' || OPTR.top() != '#') {
        // ---- 操作数 ----
        if (ch != '+' && ch != '-' && ch != '*' && ch != '/' &&
            ch != '(' && ch != ')' && ch != '#') {
            EXPT.push(MakeNode(ch));
            cin >> ch;
        }
        // ---- 运算符 ----
        else {
            switch (precede(OPTR.top(), ch)) {
                case '<':
                    OPTR.push(ch);
                    cin >> ch;
                    break;

                case '>': {
                    char op = OPTR.top(); OPTR.pop();   // 关键：用栈顶运算符
                    BiTree b = EXPT.top(); EXPT.pop();
                    BiTree a = EXPT.top(); EXPT.pop();
                    EXPT.push(MakeNode(op, a, b));
                    // 注意：这里不读新字符，继续和当前 ch 比
                    break;
                }

                case '=':
                    OPTR.pop();                          // 弹出 '('
                    cin >> ch;
                    break;
            }
        }
    }
    return EXPT.top();
}

// 后序遍历 → 后缀表达式（逆波兰式）
void PostOrder(BiTree T) {
    if (!T) return;
    PostOrder(T->lchild);
    PostOrder(T->rchild);
    cout <<T->data;
}

// 中序遍历（全加括号，可验证是否正确还原）
void InOrder(BiTree T) {
    if (!T) return;
    if (!T->lchild && !T->rchild) { cout << T->data; return; }
    cout << '(';
    InOrder(T->lchild);
    cout << T->data;
    InOrder(T->rchild);
    cout << ')';
}

// 释放
void Destroy(BiTree T) {
    if (!T) return;
    Destroy(T->lchild);
    Destroy(T->rchild);
    delete T;
}

int main() {
    cout << "输入中缀表达式（以 # 结束），例如 a+b*c# ：";
    BiTree root = CreateExpTree();

    InOrder(root);  
    cout << endl;
    PostOrder(root);
    cout << endl;

    Destroy(root);
    return 0;
}
    */