#include <iostream>
#include <vector>
#include <cmath>

int isPalindromes(int num){
    if(num<0||num!=0&&num%10==0){
        return -1;
    }
    int judge=num,reverseNum=0;
    while(judge>reverseNum){
        reverseNum=reverseNum*10+judge%10;
        judge/=10;
    }
    if(judge==reverseNum || judge==reverseNum/10){
        return num;
    }
    return -1;
}

int isPrime(int num){
    for(int i=2;i<=(int)sqrt(num);i++){
        if(num%i==0){
            return -1;
        }
    }
    return num;
}

std::vector<int> judgeGround(int left, int right){
    std::vector<int> result;
    for(int i=left;i<=right;i++){
        if(isPalindromes(i)==-1){
            continue;
        }
        else{
            if(isPrime(i)==-1){
                continue;
            }
            else{
                result.push_back(i);
            }
        }
    }
    return result;
}

int main(){
    int left,right;
    std::cin>>left>>right;
    std::vector<int> result=judgeGround(left,right);
    for(auto i:result){
        std::cout<<i<<std::endl;
    }
}