//F

#include <iostream>
using namespace std;

int main(){
    int x;
    cin>>x;
    for(int i=0;i<x;i++){
        long long int sum=0;
        long long int a;
        cin>>a;
        while(a>1){
            sum+=a;
            if(a%2==0){
                a=a/2;
            }else{
                a=(a-1)/2;
            }
        }

        cout<<sum+1<<endl;

    }

    return 0;
}