//B 前缀和

#include <iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    double re=0;
    for (int i=0;i<n;i++){
        double p;
        cin>>p;
        if(re<100){
            re+=p;
        }else if(re<150){
            re+=p*0.80;
        }else if(re<400){
            re+=p*0.50;
        }else{
            re+=p;
        }
    }
    printf("%.2f\n",re);
    return 0;
}