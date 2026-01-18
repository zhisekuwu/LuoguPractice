#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main(){
    int n,m;
    cin>>n>>m;
    vector<int> directions(n);
    vector<string> toyNames(n);
    for(int i=0;i<n;i++){    
        cin>>directions[i];
        cin>>toyNames[i];
    }
    //int curr=1;
    int curr=0;//这个的更改是为了要是curr循环时一直在减，导致curr=0,没办法对应，所有改成0base的下标
    for(int i=0;i<m;i++){
        int direction,steps;
        cin>>direction>>steps;
        if(direction==directions[curr]){
            curr=(curr-steps+n)%n;
        }
        else{
            curr=(curr+steps)%n;
        }
        /* if((direction==0 && directions[curr-1]==0)||(direction==1&&directions[curr-1]==1)){
            curr=(curr-steps+n)%n;
        }
        else{
            curr=(curr+steps)%n;
        } */
        
    }
    //cout<<toyNames[curr-1]<<endl;
    cout<<toyNames[curr]<<endl;
}