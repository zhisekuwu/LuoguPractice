#include <iostream>
#include <vector>
using namespace std;

void right(int i,int j,int times,int& ans,const vector<vector<int>>& gym,int& member){
    if(times==member){
        ans++;
        return;
    }
    if(j+1<gym[i].size()&&gym[i][j+1]==1){ //判断边界，我就错在这里了，数组一定要判断边界
        right(i,j+1,times+1,ans,gym,member);
    }
}
void under(int i,int j,int times,int& ans,const vector<vector<int>>& gym,int& member){
    if(times==member){
        ans++;
        return;
    }
    if(i+1<gym.size()&&gym[i+1][j]==1){
        under(i+1,j,times+1,ans,gym,member);
    }
}

int main(){
    int row,column,member;
    cin>>row>>column>>member;
    vector<vector<int>> gym(row,vector<int>(column,-1));
    for(int i=0;i<row*column;i++){
        char input;
        cin>>input;
        if(input=='.'){
            gym[i/column][i%column]=1; //二元数组要是只用一个字符表示的话就是只用column就可以了
        }
    }
    int answer=0;
    for(int i=0;i<row;i++){
        for(int j=0;j<column;j++){
            if(gym[i][j]==1){
                right(i,j,1,answer,gym,member);
                under(i,j,1,answer,gym,member);
            }
        }
    }
    if(member==1){
        cout<<answer/2;
    }
    else{
        cout<<answer;
    }
}