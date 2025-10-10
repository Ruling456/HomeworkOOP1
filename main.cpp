/* 
Домашнее задание №1
Выполнил студент группы М8О-203БВ-24
Рубан Кирилл Александрович

Условие:
Определение
Чистым числом называется число, цифры которого расположены в неубывающем порядке.

Задача
Задано число, найдите, является ли оно чистым или нет

*/

#include <iostream>
#include "include/is_clean_num.h"




int main()
{
    int num;
    std::cin >> num;
    if (is_clean_num(num)){
        std::cout << "number " << num << " is clean";
        return 0;
    }
    std::cout << "number " << num << " is not clean";
    return 0;
}