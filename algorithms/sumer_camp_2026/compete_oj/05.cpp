//割圆法
/*
#include <iostream>
using namespace std;

double l(int n){

}

int main(){
    int N;
    while(cin>>N){
        printf("%.6f\n",l(N));
    }
    return 0;
}
*/

//拼接
/*
#include <iostream>
#include <string>
using namespace std;

int main(){
    string s;
    cin>>s;
    int re=0;

    for(int i=1;i<s.size();i++){

        if(s[i]-s[i-1]==0 || s[i]-s[i-1]==1){
            re=0;
        }else{
            re=1;
            break;
        }
    }
    if(re==0){
        cout<<"Yes"<<endl;
    }else{
        cout<<"No"<<endl;;
    }
    return 0;
}

*/


#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;

    int cur=0; // 0:A, 1:B, 2:C
    bool ok=1;

    for(char ch:s){
        int v=ch-'A'; // A=0, B=1, C=2
        if(v<cur){
            ok=false;
            break;
        }
        cur=v;
    }

    cout<<(ok?"Yes":"No")<<endl;
    return 0;
}