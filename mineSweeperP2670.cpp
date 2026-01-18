#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n,m;
    cin>>n>>m;
    const int dx[8]={-1,-1,-1,0,0,1,1,1};
    const int dy[8]={-1,0,1,-1,1,-1,0,1};
    vector<vector<char>> charv(n+2,vector<char>(m+2,0));//首先全部都需要赋初值，这样不会访问到没赋初值的单位。且n+1为1base的，n+2是为了方便访问最后一行直接靠下（不作区分），这样数组不越界
    vector<vector<int>> intv(n+2,vector<int>(m+2));
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin>>charv[i][j];
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(charv[i][j]=='*'){
                cout<<'*';
                continue;
            }
            else {
                for(int k=0;k<8;k++){
                    int nx=i+dx[k], ny=j+dy[k];
                    if(nx>=1&&ny>=1&&nx<=n&&ny<=m&&charv[nx][ny]=='*'){
                        intv[i][j]++;
                    }
                }
                cout<<intv[i][j];
            }
        }
        cout<<'\n';
    }
}