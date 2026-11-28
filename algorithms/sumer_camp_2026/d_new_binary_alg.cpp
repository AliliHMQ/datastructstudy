#include <iostream>
using namespace std;

const int N=1e5+10;
int n,m,q[N];

int main(){
    cin>>n>>m;
    for(int i=0;i<n;i++) cin>>q[i];
    while(m--){
        int k;
        cin>>k;
        int l=-1,r=n;

        while(l+1!=r){
            int mid=l+1>>1;
            if(q[mid]>=k) r=mid;  //r作为上升沿顶端
            else l=mid;
        }

        if(q[r]!=k) cout<<"-1 -1"<<endl;
        else{
            cout<<r<<endl;
            int ll=r,rr=n;

            while(ll+1!=rr){
                int mid=ll+rr>>1;
                if(q[mid]<=k) ll=mid; //ll作为下降沿顶端
                else rr=mid;     
            }

            if(q[ll]!=k) cout<<r<<endl; //此时q[ll]小于k值
            else cout<<ll<<endl;
        }

    }
    return 0;
}