//I题
/*
#include <iostream>

using namespace std;

//枚举所有的1e5之内的二进制数

int main(){
    int b[32];
    

    int t;
    cin>>t;
    while(t--){
        int x;
        cin>>x;
        for(int i=0;i<32;i++){
            if(x/b[i]==1 && x%b[i]==0){
                cout<<yes<<endl;
            }
        }

    }

    return 0;
}
*/


/*
规律 ：在 n ≤ 10⁵ 的范围内，由 0/1 组成且 ≤ 10⁵ 的数只有很少几个（1, 10, 11, 100, 101, 110, 111, …，三位的加四位的，
加上 10000、10001 等），数量不到 100 个。可以枚举出全部“二进制十进制数”。

核心观察 ：这类数是“乘法封闭”的——如果 n 能被某个二进制十进制数整除，
就不断除它，最后看能否除到 1。若除到 1 → YES，否则 NO。

把全部 ≤ 10⁵ 的二进制十进制数从大到小排序，对每个 n 逐个试除，能整除就除掉，最后判断是否为 1。
*/


//打表

#include <bits/stdc++.h>
using namespace std;

int main(){
    //找到所有<=100000的二进制十进制数
    vector<int> bin;
    for(int i=1;i<=100000;i++){
        int x=i;
        bool ok=1;
        while(x>0){
            if(x%10>1){
                ok=0;
                break;
            }
            x/=10;
        }
        if(ok) bin.push_back(i);
    }

    //制作乘法封闭表
    vector<bool> v(100001,0);
    v[1]=1;
    for(int i=1;i<=100000;i++){
        if(v[i]){
            for(int d:bin){
                if(i*d>100000) break;
                v[i*d]=1;
            }
        }
    }
    int t,n;
    cin>>t;
    while(t--){
        cin>>n;
        cout<<(v[n]?"YES\n":"NO\n");
        return 0;
    }

    return 0;
}