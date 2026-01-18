#include <iostream>
#include <map>
#include <vector>
#include <climits>
using namespace std;
using ll=long long;
typedef map<ll,ll>::iterator mapIterator;


int main(){
    int num;
    ll ans=INT_MAX;
    cin>>num;
    map<ll,ll> abilityAccountsMap;
    for(int i=0;i<num;i++){
        ll ability;
        cin>>ability;
        abilityAccountsMap[ability]++;
    }
    while(!abilityAccountsMap.empty()){//每次循环只形成了一组，所以最后的对比是在看人数最少的一组的人数到底有多少
        mapIterator currIt=abilityAccountsMap.begin();
        mapIterator nextIt=abilityAccountsMap.begin();
        --(*currIt).second;
        ll count=1;
        for(++nextIt;nextIt!=abilityAccountsMap.end()&&(*nextIt).first==(*currIt).first+1&&(*nextIt).second>(*currIt).second;currIt++,nextIt++){
            count++;
            --(*nextIt).second;
        }//形成柱状图，然后从最小实力值开始划线，为了能够达到最好结果
        //首先nextIt不能轮流到结尾了
        //nextIt对应的值就是currIt对应的值+1（连续）
        //nextIt的频率（柱状图的竖坐标）一定要大于currIt,这样划到它之后，nextIt的频率不断下降，和周围平级，这样最终
        //可以达到划到最小人数的最大值？
        currIt=abilityAccountsMap.begin();
        while(currIt!=abilityAccountsMap.end()&&(*currIt).second==0){
            abilityAccountsMap.erase((*currIt++).first);
        }
        if(count<ans){
            ans=count;
        }
    }
    cout<<ans<<endl;
}