#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int main(){
    int x, y, a, b;
    char type;
    bool legal;
    printf("Enter the type of chess piece, its initial and its destination position: \n");


    if (scanf("%c %d %d %d %d", &type, &x, &y, &a, &b)!=5){
    printf("Invalid input.");
    return 1;
    }

    if (x<1 || x>8 || y<1 || y>8 || a<1 || a> 8 || b<1 || b>8){
        printf("Invalid position.");
        return 1;
    }
    if (!(type == 'R' || type == 'B' || type == 'Q' ||
      type == 'K' || type == 'N')) {
    printf("Invalid piece.\n");
    return 1;
}

    int h = abs(a - x);
    int v = abs(b - y);
    if (h == 0 && v == 0){legal=false;}
    else if (h==0 || v == 0){
        if (type == 'K' && h + v != 1){
            legal = false;
        }
        else if (type == 'N' || type == 'B'){legal = false;}
        else {legal = true;}
    }
     else {
        if ( type == 'N' && ((h==2 && v == 1 )|| (h==1 && v==2))){legal = true;}
        else if ((type == 'Q' || type == 'B') && h==v){legal = true;}
        else if (type == 'K'&& h == v && h ==1){legal = true;}
        else{legal = false;}

     }

     if (legal){printf("Legal move");}
     else {printf("Illegal move");}
     return 0;
}
