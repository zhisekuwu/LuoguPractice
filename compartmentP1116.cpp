#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int size,count=0;
    cin>>size;
    vector<int> nums(size);
    for(int& num:nums){
        cin>>num;
    }
    for(int i=0;i<size-1;i++){ //冒泡排序一共只有size-1趟
        for(int j=0;j<size-1-i;j++){ //j<size-i,但同时以及有i个数字被排序过了，所以可以j<size-1-i
            if(nums[j]>nums[j+1]){
                swap(nums[j],nums[j+1]);
                count++;
            }
        }
    }
    cout<<count<<'\n';
}