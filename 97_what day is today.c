#include <stdio.h>
#include <string.h>

int isleap(int year){
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)){
        return 1;
    } else {
        return 0;
    }
    
}

int main(){
    int year, month, day;
    scanf("%d-%d-%d", &year, &month, &day);

    int year_diff = 0;
    int y;
    for (y = 1984; y < year; y++){
        if (isleap(y)){
            year_diff += 366;
        } else {
            year_diff += 365;
        }
    }

    int month_days[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (isleap(year)){
        month_days[1] = 29;
    }

    int month_diff = 0;
    int m;
    for (m = 1; m < month; m++){
         month_diff += month_days[m - 1];
    }

    int total_diff = year_diff + month_diff + (day - 1);

    int remainder = total_diff % 7;

    const char* week[] = {
        "Sunday",
        "Monday",
        "Tuesday",
        "Wednesday",
        "Thursday",
        "Friday",
        "Saturday"
    };

    printf("%s\n", week[remainder]);

    return 0;
}