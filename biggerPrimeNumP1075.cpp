#include <iostream>
#include <cmath>
#include <vector>


bool isPrime(int num){
    if(num<2){
        return false;
    }
    for(int i=2;i<=(int)sqrt(num);i++){
        if(num%i==0){
            return false;
        }
    }
    return true;
}

int prime(int num){
    if(isPrime(num)){
        return num;
    }
    for(int i=2;i<=(int)sqrt(num);i++){
        if(num%i==0){
            if(isPrime(num/i)){
                return num/i;
            }
            return prime(num/i);
        }
    }
    return 2;
}





int main(){
    int n;
    std::cin>>n;
    int max=prime(n);
    std::cout<<max<<std::endl;
}