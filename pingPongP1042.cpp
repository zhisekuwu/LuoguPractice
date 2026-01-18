#include <iostream>
#include <string>
#include <vector>
#include <cmath>
using namespace std;

void Points(vector<int>& scores,int target){
    int score_w=0,score_l=0;
    for(int& num:scores){
        if(num==1){
            score_w++;
        }
        else if(num==-1){
            score_l++;
        }
        bool gameOver=false;
        if(score_l>=target ||score_w>=target){
            if(abs(score_l-score_w)>=2){
                gameOver=true;
            }
        }
        if(gameOver){
            cout<<score_w<<":"<<score_l<<endl;
            score_w=0;
            score_l=0;
            
        }
    }
    cout<<score_w<<":"<<score_l<<endl;
    cout<<endl;
}



int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    string receiver;
    getline(cin,receiver);
    vector<int> scores;
    for(char getter:receiver){
        if(getter=='E'){
            break;
        }
        else if (getter=='W'){
            scores.push_back(1);
        }
        else{
            scores.push_back(-1);
        }
    }
    Points(scores,11);
    Points(scores,21);
    
}