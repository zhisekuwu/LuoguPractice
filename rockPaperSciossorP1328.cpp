#include<iostream>
#include<vector>
using namespace std;

int main(){
    int roundCount,aCycleCount,bCycleCount;
    cin>>roundCount>>aCycleCount>>bCycleCount;
    vector<int> aCycle(aCycleCount);
    vector<int> bCycle(bCycleCount);
    for(int i=0;i<aCycleCount;i++){
        cin>>aCycle[i];
    }
    for(int i=0;i<bCycleCount;i++){
        cin>>bCycle[i];
    }
    int aIndex=0,bIndex=0,aGrade=0,bGrade=0;
    for(int i=0;i<roundCount;i++){
        if(aCycle[aIndex]!=bCycle[bIndex]){
            switch(aCycle[aIndex]){
                case 0:{
                        if(bCycle[bIndex]==2 ||bCycle[bIndex]==3){
                            aGrade++;
                        }
                        else {bGrade++;}
                        break;
                }
                case 1:{
                        if(bCycle[bIndex]==0 ||bCycle[bIndex]==3){
                            aGrade++;
                        }
                        else {bGrade++;}
                        break;
                }
                case 2:{
                        if(bCycle[bIndex]==1 ||bCycle[bIndex]==4){
                            aGrade++;
                        }
                        else {bGrade++;}
                        break;
                }
                case 3:{
                        if(bCycle[bIndex]==2 ||bCycle[bIndex]==4){
                            aGrade++;
                        }
                        else {bGrade++;}
                        break;
                }
                case 4:{
                        if(bCycle[bIndex]==0 ||bCycle[bIndex]==1){
                            aGrade++;
                        }
                        else {bGrade++;}
                        break;
                }
            }
        }
        aIndex=(aIndex+1)%aCycleCount;
        bIndex=(bIndex+1)%bCycleCount;
    }
    cout<<aGrade<<" "<<bGrade<<endl;
}