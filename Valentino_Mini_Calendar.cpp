// Valentino_Mini_Calendar.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <stdbool.h>

bool is_leap_year(int year) {
    // no leap year if we return 0
    // a leap year if we return 1
    if (year % 4 != 0) {
        return false;
    }
    if (year % 100 != 0) {
        return true;
    }
    if (year % 400 != 0) {
        return false;
    }
    else {
        return true;
    }
}

int days_in_month[] = { 0 , 31 , 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };

void add_days_to_date(int* pmm, int* pdd, int* pyy, int days_left_to_add) {
    int days_left_in_month;
    while (days_left_to_add > 0) {
        days_left_in_month = days_in_month[*pmm] - *pdd;
        if (*pmm == 2 && is_leap_year(*pyy)) {
            days_left_in_month++;
        }
        if (days_left_to_add > days_left_in_month) {
            days_left_to_add -= days_left_in_month + 1;  
            // Dave - Changed above was - days_left_in_month -= days_left_to_add + 1;
            if (*pmm == 12) {
                *pmm = 1;
                *pyy = *pyy + 1;   
                // Dave - Changed above was - *pyy++;
            }
            else {
                //*pmm++;
                *pmm = *pmm + 1;   
                // Dave - Changed above was - *pmm++;
                *pdd = 1;          
                // Dave - Changed above - added 
            }
        }
        else {
            *pdd = *pdd + days_left_to_add;  
            // Dave - Changed above was - *pdd += days_left_to_add;
            days_left_to_add = 0;
        }
    }
}



int main() {
    // Dave - Added a space after the printf
    printf("Please enter a date between the years 1800 and 10000 in the format mm, dd, yy, and provide the number of days to add to this date: ");
    int year, month, day, days_to_add, ret;
    ret = scanf("%d %d %d %d", &month, &day, &year, &days_to_add);
    add_days_to_date(&month, &day, &year, days_to_add);
    printf("\nAdding %i days is %i/%i/%i\n", days_to_add, month, day, year);
}


