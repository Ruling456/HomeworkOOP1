#include <gtest/gtest.h>
#include "../include/is_clean_num.h"


// Тестируемая функция
bool is_clean_num(int num);

TEST(IsCleanNumTest, BasicCases) {
    // Одиночные цифры (включая 0)
    EXPECT_TRUE(is_clean_num(0));
    EXPECT_TRUE(is_clean_num(5));
    EXPECT_TRUE(is_clean_num(9));

    // Все цифры одинаковые
    EXPECT_TRUE(is_clean_num(11));
    EXPECT_TRUE(is_clean_num(444));
    EXPECT_TRUE(is_clean_num(7777));

    // Стандартные "чистые" числа
    EXPECT_TRUE(is_clean_num(123));     // Возрастающая последовательность
    EXPECT_TRUE(is_clean_num(1234));    // Длиннее возрастающая
    EXPECT_TRUE(is_clean_num(1123));    // С повторениями
    EXPECT_TRUE(is_clean_num(12333));   // Заканчивается повторением
}

TEST(IsCleanNumTest, NonCleanNumbers) {
    // Убывающие последовательности
    EXPECT_FALSE(is_clean_num(21));
    EXPECT_FALSE(is_clean_num(321));
    EXPECT_FALSE(is_clean_num(4321));

    // Случаи с нарушением в середине/начале
    EXPECT_FALSE(is_clean_num(132));    // 1 < 3, но 3 > 2
    EXPECT_FALSE(is_clean_num(1023));   // 1 > 0 (нарушение в начале)
    EXPECT_FALSE(is_clean_num(1231));   // 3 > 1 в конце
    EXPECT_FALSE(is_clean_num(1000));   // 1 > 0 после первой цифры
}

TEST(IsCleanNumTest, EdgeCases) {
    // Большие числа
    EXPECT_TRUE(is_clean_num(123456789));
    EXPECT_FALSE(is_clean_num(987654321));

    // Числа с повторяющимися цифрами на границах
    EXPECT_TRUE(is_clean_num(122222));
    EXPECT_TRUE(is_clean_num(222223));
    EXPECT_FALSE(is_clean_num(2222221));
}

TEST(IsCleanNumTest, NegativeNumbers) {
    // Отрицательные числа - анализируем абсолютное значение
    
    // Отрицательные аналоги положительных "чистых" чисел
    EXPECT_TRUE(is_clean_num(-5));      // Одна цифра
    EXPECT_TRUE(is_clean_num(-123));    // Возрастающая последовательность
    EXPECT_TRUE(is_clean_num(-1234));   // Длиннее возрастающая
    EXPECT_TRUE(is_clean_num(-1123));   // С повторениями
    EXPECT_TRUE(is_clean_num(-12333));  // Заканчивается повторением
    
    // Отрицательные аналоги нечистых чисел
    EXPECT_FALSE(is_clean_num(-21));    // Убывающая последовательность
    EXPECT_FALSE(is_clean_num(-321));   // Убывающая последовательность
    EXPECT_FALSE(is_clean_num(-132));   // Нарушение в середине
    EXPECT_FALSE(is_clean_num(-1231));  // Нарушение в конце
    
    // Особые случаи отрицательных чисел
    EXPECT_TRUE(is_clean_num(-1));      // Отрицательная единица
    EXPECT_TRUE(is_clean_num(-7));      // Отрицательная цифра
    EXPECT_FALSE(is_clean_num(-10));    // 1 > 0 - нарушение
    EXPECT_FALSE(is_clean_num(-100));   // 1 > 0 - нарушение
    
    // Граничные случаи
    EXPECT_TRUE(is_clean_num(-123456789));  // Большое отрицательное чистое число
    EXPECT_FALSE(is_clean_num(-987654321)); // Большое отрицательное нечистое число
}

TEST(IsCleanNumTest, SpecialNegativeCases) {
    // Числа с нулями в отрицательных
    EXPECT_TRUE(is_clean_num(-0));      // Отрицательный ноль (обычно равно 0)
    EXPECT_FALSE(is_clean_num(-101));   // 1 > 0, но потом 0 < 1 - двойное нарушение
    EXPECT_FALSE(is_clean_num(-1001));  // Многократное нарушение
    
    // Отрицательные числа с одинаковыми цифрами
    EXPECT_TRUE(is_clean_num(-11));
    EXPECT_TRUE(is_clean_num(-444));
    EXPECT_TRUE(is_clean_num(-7777));
    
    // Отрицательные числа, которые становятся "чистыми" после взятия модуля
    EXPECT_TRUE(is_clean_num(-122));    // |122| = 122 - чистое
    EXPECT_FALSE(is_clean_num(-211));   // |211| = 211 - нечистое (2 > 1)
}