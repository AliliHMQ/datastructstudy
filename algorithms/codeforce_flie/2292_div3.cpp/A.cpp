//循环队列的放置 两种水果

//这种循环类型可以使用 pos=(poa+a)%l; 实现

#include <iostream>
using namespace std;

int main(){
    int k;
    cin>>k;
    while(k--){
        int l,a,b;
        cin>>l>>a>>b;
        bool A[25]={0};
        bool B[25]={0};
        int pos1=a%l;
        int pos2=b%l;
        A[0]=1;
        B[0]=1;
        while(A[pos1]!=1){
            A[pos1]=1;
            pos1=(pos1+a)%l;
        }
        while(B[pos2]!=1){
            B[pos2]=1;
            pos2=(pos2+b)%l;
        }
        int re=0;
        for(int i=0;i<l;i++){
            if(A[i] && B[i]){
                re++;
            }
        }
        cout<<re<<endl;

    }

    return 0;
}