//双指针翻转字符串
#include <iostream>
using namespace std;

//双指针翻转函数
void reversestring(char *s,int l,int r){
    // 递归终止条件：当左指针大于等于右指针时，说明逆序完成
    if(l>=r){
        return;
    }
    // 交换首尾字符
    char temp=s[l];
    s[l]=s[r];
    s[r]=temp;
    // 处理内部子串
    reversestring(s,l+1,r-1);
}

int main(){
    char str[]="Hello string!";
    reversestring(str,0,sizeof(str)-1);
    //输出时候需要循环输出
    for(int i=0;i<sizeof(str);i++){
        cout<<str[i];
    }
    return 0;
}