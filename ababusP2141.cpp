#include <iostream>
#include <vector>

int partition(std::vector<int>& vec,int left,int right){
    int base=vec[left];
    int i=left,j=right;
    while(i<j){
        while(i<j&&vec[j]>=base){ //不仅base的存在很有必要，将j先移动也很有必要，不然会有错误
            j--;
        }
        while(i<j&&vec[i]<=base){
            i++;
        }
        if(i<j){
            std::swap(vec[i],vec[j]);
        }
    }
    std::swap(vec[left],vec[i]);
    return i;
}

void quickSort(std::vector<int>& vec,int left,int right){
    if(left>=right){
        return;
    }
    int pivot=partition(vec,left,right);
    quickSort(vec,left,pivot-1);
    quickSort(vec,pivot+1,right);
}

void compute(std::vector<int>& vec,int& count){
    for(int i=vec.size()-1;i>=2;i--){
        int left=0,right=i-1;
        while(left<right){
            if(vec[left]+vec[right]<vec[i]){
                left++;
            }
            else if(vec[left]+vec[right]>vec[i]){
                right--;
            }
            else{
                count++;
                break;
            }
        }
    }
}

int main(){
    int num;
    std::cin>>num;
    std::vector<int> set(num);
    for(int& a:set){
        std::cin>>a;
    }
    quickSort(set,0,num-1);
    int count=0;
    compute(set,count);
    std::cout<<count<<std::endl;
}


