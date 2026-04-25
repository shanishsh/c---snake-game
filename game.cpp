#include<iostream>
#include <cstdlib>
#include <ctime>
#include<conio.h>
using namespace std;

int getRandom() {
     srand(time(0));
     int num = rand() % (10 - 0 + 1) + 0;
     return num;
}

int getRando2() {
     srand(time(0));
     int num2 = rand() % (25 - 0 + 1) + 0;
     return num2;
}

void game_structure(char arr[][25],int row,int col){
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            if(j==0 || j==col-1){
                arr[i][j]='|';
            }
            else{
                arr[i][j]=' ';
            }
            if(i==0 || i==row-1){
                arr[i][j]='_';
            }
        }
    }
}
int food_x=0;
int food_y=0;
void food(char arr[][25],int row,int col){
    int food_x=getRandom();
    int food_y=getRando2();

    arr[food_x][food_y]='o';

}


void play(char arr[][25],int row,int col){
    food(arr,row,col);
    int x=5;
    int y=7;
        arr[x][y]='8';
while(true){
    if(x==food_x && y==food_y){
        // arr[x][y-1]='8';
        food(arr,row,col);
    }
    for(int i=0;i<10;i++){
        for(int j=0;j<25;j++){
            cout<<arr[i][j];
        }
        cout<<endl;
    }
        char move=_getch();

    if(move=='w'){
        arr[x-1][y]='8';
        arr[x][y]=' ';
        x=x-1;
    }
    else if(move=='d'){
        arr[x][y+1]='8';
        arr[x][y]=' ';
        y=y+1;
    }
    else if(move=='a'){
        arr[x][y-1]='8';
        arr[x][y]=' ';
        y=y-1;
    }
    else if(move=='s'){
        arr[x+1][y]='8';
        arr[x][y]=' ';
        x=x+1;
    }
    else break;
    
}

}




int main(){
    char arr[10][25];
    game_structure(arr,10,25);
    play(arr,10,25);
    
    return 0;
}