//A题

#include <iostream>
using namespace std;

int main(){
    int a,b;
    cin>>a>>b;

    int m[3]={0};
    m[a-1]=1;
    m[b-1]=1;

    for(int i=0;i<3;i++){
        if(m[i]==0){
            cout<<i+1;
            break;
        }
    }

    return 0;
}