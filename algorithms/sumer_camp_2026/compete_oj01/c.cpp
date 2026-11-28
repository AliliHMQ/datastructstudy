//C题

#include <iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    while(n--){
        int a,b;
        cin>>a>>b;

        if(a>=b){
            cout<<a<<endl;
        }else if(a<b && b<2*a){
            cout<<2*a-b<<endl;
        }else{
            cout<<0<<endl;
        }
    }

    return 0;
}