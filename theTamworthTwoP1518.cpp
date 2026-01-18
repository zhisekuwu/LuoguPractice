#include <iostream>
#include <vector>
using namespace std;

char map[12][12];
bool verifyCard[162000];
int cow[3],hunter[3],ans;

bool isContinue(){
    if(cow[1]==hunter[1] &&cow[2]==hunter[2]){
        return 0;
    }
    return 1;
}

void move(int x, int y, int direction, int category){
    if(direction==0){
        if(map[x-1][y]=='*'){
            if(category==0){
                hunter[0]=1;
            }
            else{
                cow[0]=1;
            }
        }
        else{
            if(category==0){
                hunter[1]--;
            }
            else{
                cow[1]--;
            }
        }
    }
    else if(direction==1){
        if(map[x][y+1]=='*'){
            if(category==0){
                hunter[0]=2;
            }
            else{
                cow[0]=2;
            }
        }
        else{
            if(category==0){
                hunter[2]++;
            }
            else{
                cow[2]++;
            }
        }
    }
    else if(direction==2){
        if(map[x+1][y]=='*'){
            if(category==0){
                hunter[0]=3;
            }
            else{
                cow[0]=3;
            }
        }
        else{
            if(category==0){
                hunter[1]++;
            }
            else{
                cow[1]++;
            }
        }
    }
    else {
        if(map[x][y-1]=='*'){
            if(category==0){
                hunter[0]=0;
            }
            else{
                cow[0]=0;
            }
        }
        else{
            if(category==0){
                hunter[2]--;
            }
            else{
                cow[2]--;
            }
        }
    }
}

int main(){
    for(int i=0;i<12;i++){
        map[0][i]='*';
        map[11][i]='*';
        map[i][0]='*';
        map[i][11]='*';
    }
    for(int i=1;i<11;i++){
        for(int j=1;j<11;j++){
            cin>>map[i][j];
            if(map[i][j]=='F'){
                hunter[0]=0;
                hunter[1]=i;
                hunter[2]=j;
            }
            else if(map[i][j]=='C'){
                cow[0]=0;
                cow[1]=i;
                cow[2]=j;
            }
        }
    }
    /* 循环进行模拟，要是满足cow与hunter坐标相等就退出，要是循环时（exception）
    发现cow与hunter出现的位置和以前出现的位置一样
    证明模拟过了，100%不会相遇，直接退出输出0 */
    
    while(isContinue()){
        int verifyNum=hunter[1]+hunter[2]*10+cow[1]*100+cow[2]*1000+hunter[0]*10000+cow[0]*40000;
        //每个格子最多需要4分钟出来，一共有10*10个格子，所以一共要是大于400分钟还找不到牛就一定找不到了
        if(verifyCard[verifyNum]==true || ans>400){ 
            cout<<0<<endl;
            return 0;
        }
        verifyNum=1;
        move(hunter[1],hunter[2],hunter[0],0);//0代表hunter
        move(cow[1],cow[2],cow[0],1);//1代表cow
        ans++;
    }
    cout<<ans<<endl;
}