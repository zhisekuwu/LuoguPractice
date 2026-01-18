#include <iostream>
using namespace std;
string s;
size_t pos=0;

string decoder(){
    string str="";
    while(pos<s.size()){
        char character=s[pos++];
        if(character=='['){
            int times=0;
            while(pos<s.size() && isdigit(s[pos])){
                times=times*10+(s[pos++]-'0');//必须拿到的是ascii码，需要减去字符0
            }
            string base=decoder();//需要先拿到times才可以递归，不然times被当成普通字符了，然后也拿不到times了
            while(times--){
                str+=base;
            }
        }
        else if(character==']'){
            return str;
        }
        else{
            str+=character;
        }
    }
    return str;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>s;
    string ans=decoder();
    cout<<ans<<'\n';
}