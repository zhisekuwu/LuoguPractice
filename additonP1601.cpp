#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

string addition(string a,string b){
    int aLength=a.length()-1;
    int bLength=b.length()-1;
    vector<int> resultInt;
    int carry=0;
    while(aLength>=0||bLength>=0||carry!=0){
        int num1=aLength>=0?a[aLength--]-'0':0;
        int num2=bLength>=0?b[bLength--]-'0':0;
        int sum=num1+num2+carry;
        resultInt.push_back((num1+num2+carry)%10);
        carry=(sum)/10;
    }
    string ans;
    ans.reserve(resultInt.size());
    for(int i=resultInt.size()-1;i>=0;i--){
        ans.push_back(resultInt[i]+'0');
    }
    return ans;
}

int main(){
    string a,b;
    cin>>a>>b;
    string ans=addition(a,b);
    cout<<ans<<endl;
}