#include <iostream>

using namespace std;

int arrayAns[510][510],arrayTemp[510][510],num;

int main(){
    int m,n;
    cin>>m>>n;
    num=1;
    for(int i=1;i<=m;i++){
        for(int j=1;j<=m;j++){
            arrayAns[i][j]=num++;
        }
    }
    for(int i=0;i<n;i++){
        int a,b,r,opt;
        cin>>a>>b>>r>>opt;
        if(opt==0){//按顺逆时针推导计算的
            for(int p=a-r;p<=a+r;p++){
                for(int q=b-r;q<=b+r;q++){
                    arrayTemp[a-b+q][a+b-p]=arrayAns[p][q];//计算后的[a-b+q][a+b-p]是被转移过后的位置
                }
            }
            for(int p=a-r;p<=a+r;p++){
                for(int q=b-r;q<=b+r;q++){
                    arrayAns[p][q]=arrayTemp[p][q];
                }
            }
        }
        else{
            for(int p=a-r;p<=a+r;p++){
                for(int q=b-r;q<=b+r;q++){
                    arrayTemp[a+b-q][b-a+p]=arrayAns[p][q];
                }
            }
            for(int p=a-r;p<=a+r;p++){
                for(int q=b-r;q<=b+r;q++){
                    arrayAns[p][q]=arrayTemp[p][q];
                }
            }
        }
    }
    for(int i=1;i<=m;i++){
        for(int j=1;j<=m;j++){
            cout<<arrayAns[i][j]<<" ";
        }
        cout<<endl;
    }
    
}