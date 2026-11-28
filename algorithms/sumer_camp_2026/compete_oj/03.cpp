#include <iostream>
using namespace std;

long long f(long long x){
    if(x%2==0){
        return 2;
    }

    for(long long i=3;i*i<=x;i+=2){  //奇数
        if(x%i==0){
            return i;
        }
    }
    return x;
}

int main(){
    long long n;
    cin>>n;
    long long a=n;
    long long b=n+1;

    if(a%2==0){
        a/=2;
    }else{
        b/=2;
    }
  
    long long p=f(a)<f(b)?f(a):f(b);  //找最小质因数

    long long sum=a*b;
    long long ans=sum/p;
  
    long long re=(long long)ans;
    cout<<re<<'\n';
    return 0;
}