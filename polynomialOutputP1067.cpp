#include <iostream>
#include <queue>
#include <algorithm>
using namespace std;

int main(){
    int n;
    cin>>n;
    int count=n;
    queue<int> nums;
    queue<char> sign;
    for(int i=0;i<=n;i++){
        int num;
        cin>>num;
        if(num!=0){
            if(num>0){
                sign.push('+');
            }
            else{
                sign.push('-');
            }
        }
        else{
            sign.push('0');
        }
        nums.push(abs(num));
    }
    bool first=false;
    for(int i=0;i<=n;i++,count--){//按照符号-数字的顺序处理，但先处理currNum==0的情况，不然会输出它的符号‘0’
        char currSign=sign.front();
        sign.pop();
        int currNum=nums.front();
        nums.pop();
        if(currNum==0){
            continue;
        }
        if(currSign=='-'){
            first=true;
            cout<<currSign;
        }
        else if( currSign=='+'){
            if(first==false){
                first=true;
            }
            else{
                cout<<currSign;
            }
        }
        if(currNum!=1 || i==n){
            cout<<currNum;
        }
        
        if(i==n){
            break;
        }
        else if(i==n-1){
            cout<<"x";
        }
        else{
            cout<<"x^"<<count;
            
        }
    }
}