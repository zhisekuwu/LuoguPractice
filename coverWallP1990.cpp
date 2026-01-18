#include <iostream>
#include <vector>
using namespace std;
const int mod=10000;

int main(){
    int n;
    cin>>n;
    vector<int> f(n+2);
    vector<int> g(n+2);//要保证一定大于n，如果是n，最大是n-1,那么便无法访问数组index为n的值
    f[0]=1;
    g[0]=0;
    f[1]=1;
    g[1]=1;
    for(int i=2;i<=n;i++){ //f[n]即n*2的覆盖方案，必须到n才可以，g[n]为铺盖完n*2的方案，多出L的一个方格
        f[i]=((f[i-1]+f[i-2])%mod+(2*g[i-2])%mod)%mod; 
        g[i]=(f[i-1]%mod+g[i-1]%mod)%mod;
    }
    cout<<f[n]<<endl;
}