#include<iostream>
#include<string>
#include<vector>
using namespace std;

string bigMul(string a,string b){
    if(a=="0" || b=="0"){
        return "0";
    }
    int n=a.size(),m=b.size();
    vector<int> res(n+m,0);
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            res[i+j+1]+=(a[i]-'0')*(b[j]-'0');
        }
    }
    for(int i=n+m-1;i>=0;i--){
        if(res[i]>=10){
            res[i-1]+=res[i]/10;
            res[i]%=10;
        }
    }
    string ans;
    for(int& a:res){
        ans+=a+'0';
    }
    ans.erase(0,ans.find_first_not_of('0'));
    return ans.empty()? "0":ans;
}

string factorial(int num){
    if(num==0){
        return "1";
    }
    string num1=to_string(num);
    string ans="1";
    for(int i=2;i<=num;i++){
        string temp=to_string(i);
        ans=bigMul(ans,temp);
    }
    return ans;
}


int compute(int num,int target){
    string fact=factorial(num);
    int count=0;
    char tar=(char)(target+'0');
    for(char& a:fact){
        if(a==tar){
            count++;
        }
    }
    return count;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int row,num,target;
    cin>>row;
    for(int i=0;i<row;i++){
        cin>>num>>target;
        cout<<compute(num,target)<<endl;
    }
}