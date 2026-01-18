#include <iostream>
#include <vector>
#include <unordered_map>

void buildHelper(std::vector<std::vector<int>>& vec, int num, int& row, int& col){
    const int n=vec.size();
    if(row==0&&col!=n-1){
        vec[n-1][col+1]=num;
        row=n-1;
        col=col+1;
        return;
    }
    if(row!=0&&col==n-1){
        vec[row-1][0]=num;
        row=row-1;
        col=0;
        return;
    }
    if(row==0&&col==n-1){
        vec[row+1][n-1]=num;
        row=row+1;
        return;
    }
    if(row!=0&&col!=n-1){
        if(vec[row-1][col+1]==0){
            vec[row-1][col+1]=num;
            row=row-1;
            col=col+1;
            return;
        }
        else{
            vec[row+1][col]=num;
            row=row+1;
            return;
        }
    }
}

void build(std::vector<std::vector<int>>& vec){
    const int n=vec.size();
    int row=0,col=n/2;
    vec[row][col]=1;
    
    for(int i=2;i<=vec.size()*vec.size();i++){
        buildHelper(vec,i,row,col);
    }
}


int main(){
    int n;
    std::cin>>n;
    std::vector<std::vector<int>> magicSquare(n,std::vector<int>(n,0));
    
    build(magicSquare);
    for(int i=0;i<magicSquare.size();i++){
        for(int j=0;j<magicSquare[i].size();j++){
            std::cout<<magicSquare[i][j]<<" ";
        }
        std::cout<<std::endl;
    }
}