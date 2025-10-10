#include "../include/is_clean_num.h"

bool is_clean_num(int num){
    if (num == 0) return true;
    if (num < 0) num = num * (-1);

    int d = num % 10;
    num /= 10;
    
    while (num != 0){
        if (d < num % 10) return false;
        d = num % 10;
        num /= 10;
    }
    return true;
}