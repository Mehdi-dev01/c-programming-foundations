#include <stdio.h>

int main(){
    int a,b ,c, temp;

    printf("Enter Tree numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    int min =a;
    int mid = b;
    int max = c;


    if (b<= a){
        min = b;
        mid = a;
    }

    if (max <= mid){
        temp = max;
        max = mid;
        mid = temp;
    }

    if (mid <= min){
        temp =mid;
        mid =min;
        min = temp;
    }

    printf("%d , %d, %d",min, mid, max);
    return 0;

}
