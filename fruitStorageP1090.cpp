#include <iostream>
#include <queue>
#include <vector>
using namespace std;
using ll=long long;
long long compute(priority_queue<ll,vector<ll>,greater<ll>> pq){
    long long totalCost=0;
    while(pq.size()>1){
        ll w1=pq.top();
        pq.pop();
        ll w2=pq.top();
        pq.pop();
        long long mergeWeight=w1+w2;
        totalCost+=mergeWeight;
        pq.push(mergeWeight);
    }
    return totalCost;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int count;
    cin>>count;
    priority_queue<ll,vector<ll>,greater<ll>> storage;
    for(int i=0;i<count;i++){
        ll num;
        cin>>num;
        storage.push(num);
    }
    cout<<compute(storage)<<'\n';
}