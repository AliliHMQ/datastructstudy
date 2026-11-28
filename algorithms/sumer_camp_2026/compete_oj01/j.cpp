//J 播放时长

#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n,m;
    cin>>n>>m;
    vector <int> t(n+1);
    t.push_back(0);
    int sum=0;
    for(int i=0;i<n;i++){
        int a,b;
        cin>>a>>b;
        sum+=a*b;
        t.push_back(sum);
    }

    for(int j=0;j<m;j++){
        int v;
        cin>>v;
        for(int i=1;i<m+1;i++){
            if(t[i-1]<v && v<=t[i]){
                cout<<i<<endl;
            }
        }
    }
    return 0;
}




#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    // pref[i] 表示前 i 首歌播放完的总时长
    vector<long long> pref(n + 1, 0);

    for (int i = 1; i <= n; i++) {
        long long c, t;
        cin >> c >> t;
        pref[i] = pref[i - 1] + c * t;
    }

    for (int j = 0; j < m; j++) {
        long long v;
        cin >> v;

        // 找到第一个 pref[i] >= v 的位置
        int ans = lower_bound(pref.begin() + 1, pref.end(), v) - pref.begin();

        cout << ans;
        if (j + 1 < m) cout << ' ';
    }

    cout << '\n';
    return 0;
}