#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>

int partition(int left, int right, std::vector<int>& vec){
    int base=vec[left]; //一定要用一个值来保存基准值，不然基准值可能被换走
    int i=left,j=right;
    while(i<j){
        while(i<j&&vec[j]>=base){ //先移动j
            j--;
        }
        while(i<j&&vec[i]<=base){
            i++;
        }
        if(i<j){std::swap(vec[i],vec[j]);}
    }
    std::swap(vec[i],vec[left]);
    return i;
}

void quickSort(int left, int right, std::vector<int>& vec){
    if(left>=right){
        return;
    }
    int pivot=partition(left,right,vec);
    quickSort(left,pivot-1,vec);
    quickSort(pivot+1,right,vec);
}

int main(){
    int num;
    std::cin>>num;
    std::vector<int> scores(num);
    for(int i=0;i<num;i++){
        std::cin>>scores[i];
    }
    quickSort(0,num-1,scores);
    scores.erase(scores.begin());
    scores.pop_back();
    double sum=0;
    for(int score:scores){
        sum+=(double)score;
    }
    double ave=sum/(num-2);
    std::cout<<std::fixed<<std::setprecision(2)<<ave<<std::endl;
}