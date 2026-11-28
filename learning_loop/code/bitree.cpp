/*
//实现 1.先序存储，普通中序输出 2.带头节点线索化 3.线索化中序输出



#include <iostream>
using namespace std;

// 二叉树/线索二叉树结点
typedef struct BiThrNode
{
    char data;
    struct BiThrNode *lchild, *rchild;
    int LTag, RTag;          // 0:指向孩子  1:指向前驱/后继线索
} BiThrNode, *BiThrTree;

BiThrTree pre = NULL;        // 全局前驱指针

// 1. 先序建树，# 表示空
void CreateTree(BiThrTree &t)
{
    char ch;
    cin >> ch;
    if (ch == '#')
    {
        t = NULL;
    }
    else
    {
        t = new BiThrNode;
        t->data = ch;
        t->LTag = 0;
        t->RTag = 0;
        CreateTree(t->lchild);
        CreateTree(t->rchild);
    }
}

// 普通中序遍历（线索化之前使用）
void InOrderTraverse(BiThrTree t)
{
    if (t)
    {
        InOrderTraverse(t->lchild);
        cout << t->data;
        InOrderTraverse(t->rchild);
    }
}

// 2. 计算二叉树深度
int TreeDepth(BiThrTree t)
{
    if (!t) return 0;
    int l = TreeDepth(t->lchild);
    int r = TreeDepth(t->rchild);
    return (l > r ? l : r) + 1;
}

// 3. 中序线索化（递归）
void InThreading(BiThrTree p)
{
    if (p)
    {
        InThreading(p->lchild);

        if (!p->lchild)              // 左孩子为空，建前驱线索
        {
            p->LTag = 1;
            p->lchild = pre;
        }
        if (!pre->rchild)            // 前驱右孩子为空，建后继线索
        {
            pre->RTag = 1;
            pre->rchild = p;
        }
        pre = p;

        InThreading(p->rchild);
    }
}

// 3. 带头结点的中序线索化
void CreateInThread(BiThrTree &Thrt, BiThrTree T)
{
    Thrt = new BiThrNode;
    Thrt->LTag = 0;
    Thrt->RTag = 1;
    Thrt->rchild = Thrt;             // 头结点右指针先指向自己

    if (!T)
    {
        Thrt->lchild = Thrt;         // 空树
    }
    else
    {
        Thrt->lchild = T;
        pre = Thrt;                  // 前驱初值必须是头结点
        InThreading(T);
        pre->rchild = Thrt;          // 最后一个结点右线索指向头结点
        pre->RTag = 1;
        Thrt->rchild = pre;          // 头结点右指针指向最后一个结点
    }
}

// 3. 中序线索遍历
void InOrderTraverse_Thr(BiThrTree Thrt)
{
    BiThrTree p = Thrt->lchild;
    while (p != Thrt)
    {
        while (p->LTag == 0)         // 找中序第一个结点
            p = p->lchild;

        cout << p->data;

        while (p->RTag == 1 && p->rchild != Thrt)
        {
            p = p->rchild;
            cout << p->data;
        }
        p = p->rchild;
    }
}

int main()
{
    BiThrTree t = NULL;
    CreateTree(t);
    //普通中序遍历
    InOrderTraverse(t);
    
    //二叉树深度
    cout << TreeDepth(t) << endl;

    //线索化遍历
    BiThrTree Thrt;
    CreateInThread(Thrt, t);
    InOrderTraverse_Thr(Thrt);

    return 0;
}
*/


/* 计算二叉树的最大宽度（所有层中结点个数的最大值）
 *
 * 思路：先序遍历，访问结点时让它所在层的计数器加 1；
 *       遍历结束后 cnt[d] 即第 d 层结点数，取最大值。
 *
 * 输入：先序遍历序列，'#' 表示空指针，例如 ABD##E##C#F##
 * 输出：各层结点数与最大宽度
 */
#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;
struct BiTNode {
    char data;
    BiTNode *lchild, *rchild;
    explicit BiTNode(char d) : data(d), lchild(nullptr), rchild(nullptr) {}
};
/* 按先序遍历序列建树，pos 为当前读到的位置 */
BiTNode* buildTree(const string& s, int& pos) {
    if (pos >= (int)s.size() || s[pos] == '#') {
        ++pos;
        return nullptr;
    }
    BiTNode* T = new BiTNode(s[pos++]);
    T->lchild = buildTree(s, pos);
    T->rchild = buildTree(s, pos);
    return T;
}
/* 先序遍历：给结点所在层计数。cnt[d] = 第 d 层结点数（根为第 1 层） */
void countLevel(BiTNode* T, int depth, vector<int>& cnt) {
    if (T == nullptr) return;
    if ((int)cnt.size() <= depth) cnt.resize(depth + 1, 0);
    ++cnt[depth];                          // 第 depth 层结点数 +1
    countLevel(T->lchild, depth + 1, cnt);
    countLevel(T->rchild, depth + 1, cnt);
}
/* 求最大宽度：cnt[1..h] 中的最大值 */
int maxWidth(BiTNode* T) {
    if (T == nullptr) return 0;
    vector<int> cnt(1, 0);                 // cnt[0] 不用
    countLevel(T, 1, cnt);
    return *max_element(cnt.begin() + 1, cnt.end());
}
/* 后序释放 */
void destroyTree(BiTNode* T) {
    if (T == nullptr) return;
    destroyTree(T->lchild);
    destroyTree(T->rchild);
    delete T;
}
int main() {
    cout << "请输入先序遍历序列（'#' 表示空指针），如 ABD##E##C#F##：" << endl;
    string s;
    if (!(cin >> s)) return 0;
    int pos = 0;
    BiTNode* T = buildTree(s, pos);
    vector<int> cnt(1, 0);
    if (T != nullptr) {
        countLevel(T, 1, cnt);
        cout << "各层结点数：";
        for (size_t d = 1; d < cnt.size(); ++d)
            cout << cnt[d] << (d + 1 < cnt.size() ? " " : "\n");
    }
    cout << "最大宽度 = " << maxWidth(T) << endl;
    destroyTree(T);
    return 0;
}