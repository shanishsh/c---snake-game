#include<iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void play(int arr[][25],int row,int col){
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            if(j==0 || j==col-1){
                cout<<"|";
            }
            else{
                cout<<"5";
            }
        }
        cout<<endl;
    }
}

int getRandom() {
     srand(time(0));
     int num = rand() % (25 - 0 + 1) + 0;
     return num;
}


int main(){
    int arr[10][25];
    play(arr,10,25);

    int x=getRandom();
    cout<<x;
    return 0;
}