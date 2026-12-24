#include<stdio.h>
#include<stdbool.h>
 int main(){
 int n, d;
 bool found=false;

 printf("Input: ");
 if (scanf("%d",&n)!=1){
 printf("Invalid input");
 return 1;
 }
 d=2;
 while(!found && d<n){
 found = (n % d == 0);
 d++;
 }

 if (found){printf("Not prime");}
 else{printf("Prime");}
 return 0;
 }
