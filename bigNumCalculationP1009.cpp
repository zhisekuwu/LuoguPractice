#include <iostream>
#include <string>
#include <algorithm>
#include <vector>

class Bignum{
private:
    std::string val;
public:
    Bignum(int num=0):val(std::to_string(num)){}

    friend std::ostream& operator<<(std::ostream& os,const Bignum& ref){
        os<<ref.val;
        return os;
    }

    Bignum& operator+=(const Bignum& ref){
        if(this->val.empty()&&ref.val.empty()){
            this->val="0";
            return *this;
        }
        std::string result,b=ref.val;
        int i=val.size()-1,j=b.size()-1;
        int carry=0;
        while(i>=0||j>=0||carry>0){
            int sum1= i>=0?val[i--]-'0':0;
            int sum2= j>=0?b[j--]-'0':0;
            int currSum=sum1+sum2+carry;
            result.push_back(currSum%10+'0');
            carry=currSum/10;
        }
        reverse(result.begin(),result.end());
        this->val=result;
        return *this;
    }
    
    Bignum& operator*=(const Bignum& ref){
        if(this->val=="0"||ref.val=="0"){
            this->val="0";
            return *this;
        }
        std::string result,b=ref.val;
        std::vector<int> sum(val.size()+b.size(),0);
        for(int i=val.size()-1;i>=0;i--){
            for(int j=b.size()-1;j>=0;j--){
                int mul=(val[i]-'0')*(b[j]-'0');
                int tmp=mul+sum[i+j+1];
                sum[i+j+1]=tmp%10;
                sum[i+j]+=tmp/10;
            }
        }
        int start=0;
        while(start<sum.size()&& sum[start]==0){
            start++;
        }
        for(;start<sum.size();start++){
            result.push_back(sum[start]+'0');
        }
        this->val=result;
        return *this;
    }

    // Bignum& operator*=(int i){ //这个逻辑和加法一样，都是从后往前填充的,当隐式转换允许时，这部分可以不用写，直接隐式转化了
    //     if(this->val=="0" || i==0){
    //         this->val="0";
    //         return *this;
    //     }
    //     int carry=0;
    //     std::string result;
    //     for(int idx=val.size()-1;idx>=0;idx--){
    //         int digit=idx>=0?val[idx]-'0':0;
    //         int tempSum=digit*i+carry;
    //         result.push_back(tempSum%10+'0');
    //         carry=tempSum/10;
    //     }
    //     while(carry>0){
    //         result.push_back(carry%10+'0');
    //         carry/=10;
    //     }
    //     reverse(result.begin(),result.end());
    //     this->val=result;
    //     return *this;
    // }

    
    Bignum operator+(int i){
        Bignum temp=*this;
        temp+=i;
        return temp;
    }

    Bignum operator+(Bignum& ref){
        Bignum temp=*this;
        temp+=ref;
        return temp;
    }

    Bignum operator*(Bignum& ref){
        Bignum temp=*this;
        temp*=ref;
        return temp;
    }

    Bignum operator*(int i){
        Bignum temp=*this;
        temp*=i;
        return temp;
    }
};

Bignum sumOfFactorial(int n){
    if(n<0){
        return Bignum(0);
    }
    if(n==0){
        return Bignum(1);
    }
    Bignum currFactorial=Bignum(1);
    Bignum currSum=Bignum(0);
    for(int i=1;i<=n;i++){
        currFactorial=currFactorial*i;
        currSum+=currFactorial;
    }
    return currSum;
}


int main(){
    int n;
    std::cin>>n;
    std::cout<<sumOfFactorial(n)<<std::endl;
}