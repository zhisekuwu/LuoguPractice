#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
#include <climits>
#include <unordered_map>
using namespace std;
const long long mod=1e9+7;

long long combination(int n){
    return n*((n-1)%mod)%mod;
}

int main(){
    int count,minimum=INT_MAX,maximum=INT_MIN;
    long long ans=0;
    cin>>count;
    vector<int> nums(count);
    unordered_map<int,int> numFreq;
    for(int& num:nums){
        cin>>num;
        numFreq[num]++;
        minimum=min(num,minimum);
        maximum=max(num,maximum);
    }
    for(int i=minimum+1;i<=maximum;i++){
        if(numFreq[i]>=2){
            for(int j=minimum;j<=i/2;j++){
                if(numFreq[j]>=2 && j*2==i){
                    ans+=(numFreq[i]*(numFreq[i]-1)/2*(numFreq[i/2]*(numFreq[i/2]-1))/2)%mod;
                    //公式是n(n-1)/2当从n个物品中抽取2个不重复的物品，总之自己算一下
                }
                else if(j!=i-j){
                    ans+=((numFreq[i]*(numFreq[i]-1)/2)*numFreq[j]*numFreq[i-j])%mod;
                    //ans+=(numFreq[i]*(numFreq[i]-1)/2)*numFreq[j]*numFreq[i-j]%(long long)mod;
                }
            }
        }
    }
    cout<<ans<<endl;
}