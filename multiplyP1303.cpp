#include <iostream>
#include <vector>
using namespace std;

string multiply(string a, string b){
    if(a=="0" || b=="0"){
        return "0";
    }
    int aLength=a.length();
    int bLength=b.length();
    vector<int> resultInt(aLength+bLength,0);
    string ans;
    for(int i=0;i<aLength;i++){
        for(int j=0;j<bLength;j++){
            int num=(a[aLength-1-i]-'0')*(b[bLength-1-j]-'0');
            resultInt[i+j]+=num;//同一位的相加，上下
        }
    }
    for(int i=0;i<resultInt.size()-1;i++){
        if(resultInt[i]>=10){
            resultInt[i+1]+=(resultInt[i]/10);
            resultInt[i]=resultInt[i]%10;
        }
    }
    ans.reserve(resultInt.size());
    bool lead=true;
    for(int i=resultInt.size()-1;i>=0;i--){
        if(lead&&resultInt[i]==0){continue;}
        lead=false;
        ans.push_back(resultInt[i]+'0');
    }
    if(lead==true){
        return "0";
    }
    return ans;
}

int main(){
    string a,b;
    cin>>a>>b;
    string ans=multiply(a,b);
    cout<<ans<<endl;
}