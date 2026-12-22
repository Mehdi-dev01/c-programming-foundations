#include <stdio.h>

int main(){
    int day, month, year;

    printf("Enter a date: ");

    if (scanf("%d %d %d", &day, &month, &year) !=3){
    printf("Invalid date.");
    return 1;
    }
    if (month<1|| month > 12 || year < 1){
        printf("Invalid date.");
        return 1;
    }

    int is_leap = (year % 400 ==0) || (year % 4 == 0 && year % 100 !=0);

    int day_in_month;
    if (month == 2){day_in_month = (is_leap) ? 29 : 28;}
    else if (month == 4 || month ==6 || month == 9 || month == 11){day_in_month = 30;}
    else {day_in_month = 31;}

    if (day > day_in_month || day <1){
        printf("Invalid date.");
        return 1;
    }

    if (day < day_in_month){
    day++;
    }else if (month<12){
    month++;
    day = 1;
    }else{
    day = 1; month = 1; year++;
    }

printf("%d/%d/%d\n", day, month, year);
return 0;


}
