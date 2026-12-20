#include <iostream>
#include <cmath>
#include <string>
#include <cstdlib>
#include <ctime>
#include <windows.h>
#include <cstring>

int myAbs(int x) {
    return x < 0 ? -x : x;
}

long myAbsLong(long x) {
    return x < 0 ? -x : x;
}

int sumLastNums(int x) {
    x = myAbs(x);
    int lastSum = x % 10;
    int lastLastSum = (x / 10) % 10;
    return lastSum + lastLastSum;
}

bool isPositive(int x) {
    return x > 0;
}

bool isUpperCase(char x) {
    return (x >= 'A' && x <= 'Z');
}

bool isDivisor(int x, int y) {
    if (x == 0 || y == 0) {
        return false;
    }
    return (x % y == 0) || (y % x == 0);
}

int lastNumSum(int x, int y) {
    return (x % 10) + (y % 10);
}

double safeDiv(int x, int y) {
    if (y == 0) {
        return 0.0;
    }
    return static_cast<double>(x) / y;
}

std::string makeDecision(int x, int y) {
    if (x > y) {
        return std::to_string(x) + " > " + std::to_string(y);
    }
    else if (x < y) {
        return std::to_string(x) + " < " + std::to_string(y);
    }
    else {
        return std::to_string(x) + " == " + std::to_string(y);
    }
}

bool sum3(int x, int y, int z) {
    return (x + y == z) || (x + z == y) || (z + y == x);
}

std::string age(int x) {
    int lastDigit = x % 10;
    int lastTwoDigits = x % 100;
    std::string result = std::to_string(x) + " ";

    if (lastTwoDigits >= 11 && lastTwoDigits <= 14) {
        result += "лет";
    }
    else if (lastDigit == 1) {
        result += "год";
    }
    else if (lastDigit >= 2 && lastDigit <= 4) {
        result += "года";
    }
    else {
        result += "лет";
    }
    return result;
}

void printDays(int x) {
    if (x < 1 || x > 7) {
        std::cout << "это не день недели\n";
        return;
    }
    const char* days[] = {
        "понедельник", "вторник", "среда",
        "четверг", "пятница", "суббота", "воскресенье"
    };
    for (int i = x - 1; i < 7; i++) {
        std::cout << days[i] << "\n";
    }
}

std::string reverseListNums(int x) {
    std::string result = "";
    for (int i = x; i >= 0; i--) {
        result += std::to_string(i);
        if (i > 0) {
            result += " ";
        }
    }
    return result;
}

int myPow(int x, int y) {
    if (y < 0) return 0; // Защита от отрицательной степени
    int result = 1;
    for (int i = 0; i < y; i++) {
        result = result * x;
    }
    return result;
}

bool equalNum(long x) {
    x = myAbsLong(x);
    int lastDigit = x % 10;
    x = x / 10;
    while (x > 0) {
        int currentDigit = x % 10;
        if (currentDigit != lastDigit) {
            return false;
        }
        x = x / 10;
    }
    return true;
}

void leftTriangle(int x) {
    if (x <= 0) return;
    for (int i = 1; i <= x; i++) {
        for (int j = 1; j <= i; j++) {
            std::cout << "*";
        }
        std::cout << "\n";
    }
}

void guessGame() {
    int secret = std::rand() % 10;
    int attempt = 0;
    int userNum = -1;

    do {
        std::cout << "Введите число от 0 до 9: ";
        if (!(std::cin >> userNum) || userNum < 0 || userNum > 9) {
            std::cout << "Пожалуйста, введите корректное число от 0 до 9!\n";
            std::cin.clear();
            std::cin.ignore(10000, '\n');
            continue;
        }
        std::cin.ignore(10000, '\n');
        attempt++;

        if (userNum == secret) {
            std::cout << "Вы угадали!\n";
            std::string attemptWord = "попыток";
            int lastDigit = attempt % 10;
            int lastTwoDigits = attempt % 100;
            if (lastTwoDigits >= 11 && lastTwoDigits <= 14) {
                attemptWord = "попыток";
            }
            else if (lastDigit == 1) {
                attemptWord = "попытку";
            }
            else if (lastDigit >= 2 && lastDigit <= 4) {
                attemptWord = "попытки";
            }
            std::cout << "Вы отгадали число за " << attempt << " " << attemptWord << "\n";
        }
        else {
            std::cout << "Вы не угадали, ";
        }
    } while (userNum != secret);
}

int findLast(int arr[], int size, int x) {
    int lastIndex = -1;
    for (int i = 0; i < size; i++) {
        if (arr[i] == x) {
            lastIndex = i;
        }
    }
    return lastIndex;
}

int* add(int arr[], int size, int x, int pos) {
    if (pos < 0) pos = 0;
    if (pos > size) pos = size;

    int newSize = size + 1;
    int* result = new int[newSize];

    if (pos > 0) {
        memcpy(result, arr, pos * sizeof(int));
    }

    result[pos] = x;

    if (pos < size) {
        memcpy(result + pos + 1, arr + pos, (size - pos) * sizeof(int));
    }

    return result;
}

// ИСПРАВЛЕНО: убрана глобальная переменная, размер передается как параметр
void reverse(int arr[], int size) {
    for (int i = 0; i < size / 2; i++) {
        int temp = arr[i];
        arr[i] = arr[size - 1 - i];
        arr[size - 1 - i] = temp;
    }
}

int* concat(int arr1[], int size1, int arr2[], int size2) {
    int totalSize = size1 + size2;
    int* result = new int[totalSize];

    if (size1 > 0) {
        memcpy(result, arr1, size1 * sizeof(int));
    }
    if (size2 > 0) {
        memcpy(result + size1, arr2, size2 * sizeof(int));
    }

    return result;
}

int* deleteNegative(int arr[], int size, int& resultSize) {
    int* result = new int[size];
    resultSize = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] >= 0) {
            result[resultSize] = arr[i];
            resultSize++;
        }
    }
    return result;
}

int inputArray(int arr[], int maxSize) {
    int n;
    std::cout << "Сколько элементов? (от 1 до " << maxSize << "): ";
    if (!(std::cin >> n) || n < 1 || n > maxSize) {
        std::cout << "Пожалуйста, введите число от 1 до " << maxSize << "!\n";
        std::cin.clear();
        std::cin.ignore(10000, '\n');
        return -1;
    }
    std::cin.ignore(10000, '\n');

    for (int i = 0; i < n; i++) {
        std::cout << "arr[" << i << "] = ";
        if (!(std::cin >> arr[i])) {
            std::cout << "Пожалуйста, введите корректное число!\n";
            std::cin.clear();
            std::cin.ignore(10000, '\n');
            return -1;
        }
    }
    std::cin.ignore(10000, '\n');
    return n;
}

void printArray(int arr[], int size) {
    std::cout << "[";
    for (int i = 0; i < size; i++) {
        std::cout << arr[i];
        if (i < size - 1) {
            std::cout << ", ";
        }
    }
    std::cout << "]\n";
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    std::srand(static_cast<unsigned int>(std::time(0)));

    int n = 0;
    const int MAX_SIZE = 100;
    std::cout << std::boolalpha;

    do {
        std::cout << "\n";
        std::cout << "  Задание 1. Методы:\n";
        std::cout << "   1  - Сумма двух последних цифр числа\n";
        std::cout << "   2  - Проверка, является ли число положительным\n";
        std::cout << "   3  - Проверка, является ли символ большой буквой (A-Z)\n";
        std::cout << "   4  - Проверка, делит ли одно число другое нацело\n";
        std::cout << "   5  - Многократный вызов (сумма последних цифр 5 чисел)\n";
        std::cout << "  Задание 2. Условия:\n";
        std::cout << "   6  - Безопасное деление (защита от деления на 0)\n";
        std::cout << "   7  - Строка сравнения (>, <, ==)\n";
        std::cout << "   8  - Тройная сумма (сумма двух равна третьему)\n";
        std::cout << "   9  - Форматирование возраста (год/года/лет)\n";
        std::cout << "  10  - Вывод дней недели начиная с заданного\n";
        std::cout << "  Задание 3. Циклы:\n";
        std::cout << "  11  - Числа в обратном порядке (от x до 0)\n";
        std::cout << "  12  - Возведение числа в степень\n";
        std::cout << "  13  - Проверка, все ли цифры числа одинаковы\n";
        std::cout << "  14  - Левосторонний треугольник из звездочек\n";
        std::cout << "  15  - Игра 'Угадайка' (число от 0 до 9)\n";
        std::cout << "  Задание 4. Массивы:\n";
        std::cout << "  16  - Поиск последнего вхождения числа в массив\n";
        std::cout << "  17  - Вставка элемента в массив по индексу\n";
        std::cout << "  18  - Реверс массива на месте\n";
        std::cout << "  19  - Объединение двух массивов\n";
        std::cout << "  20  - Удаление отрицательных чисел из массива\n";
        std::cout << "   0  - Выход из программы\n";

        std::cout << "Введите номер операции: ";
        if (!(std::cin >> n)) {
            std::cout << "Ошибка! Пожалуйста, введите число.\n";
            std::cin.clear();
            std::cin.ignore(10000, '\n');
            n = -1;
            continue;
        }
        std::cin.ignore(10000, '\n');

        switch (n) {
        case 1: {
            int number = 0;
            std::cout << "Введите число для сложения двух последних цифр: ";
            if (std::cin >> number) {
                std::cout << "Результат: " << sumLastNums(number) << "\n";
            }
            else {
                std::cout << "Некорректный ввод!\n";
                std::cin.clear();
                std::cin.ignore(10000, '\n');
            }
            break;
        }
        case 2: {
            int x;
            std::cout << "Введите число: ";
            if (std::cin >> x) {
                std::cout << "Результат: " << isPositive(x) << "\n";
            }
            else {
                std::cout << "Некорректный ввод!\n";
                std::cin.clear();
                std::cin.ignore(10000, '\n');
            }
            break;
        }
        case 3: {
            char x;
            std::cout << "Введите символ: ";
            if (std::cin >> x) {
                std::cout << "Результат: " << isUpperCase(x) << "\n";
            }
            else {
                std::cout << "Некорректный ввод!\n";
                std::cin.clear();
                std::cin.ignore(10000, '\n');
            }
            break;
        }
        case 4: {
            int a, b;
            std::cout << "Введите два числа: ";
            if (std::cin >> a >> b) {
                std::cout << "Результат: " << isDivisor(a, b) << "\n";
            }
            else {
                std::cout << "Некорректный ввод!\n";
                std::cin.clear();
                std::cin.ignore(10000, '\n');
            }
            break;
        }
        case 5: {
            int a, b, c, d, e;
            std::cout << "Введите 5 чисел: ";
            if (std::cin >> a >> b >> c >> d >> e) {
                int res = lastNumSum(a, b);
                res = lastNumSum(res, c);
                res = lastNumSum(res, d);
                res = lastNumSum(res, e);
                std::cout << "Итоговый результат: " << res << "\n";
            }
            else {
                std::cout << "Некорректный ввод!\n";
                std::cin.clear();
                std::cin.ignore(10000, '\n');
            }
            break;
        }
        case 6: {
            int x, y;
            std::cout << "Введите x и y: ";
            if (std::cin >> x >> y) {
                std::cout << "Результат: " << safeDiv(x, y) << "\n";
            }
            else {
                std::cout << "Некорректный ввод!\n";
                std::cin.clear();
                std::cin.ignore(10000, '\n');
            }
            break;
        }
        case 7: {
            int x, y;
            std::cout << "Введите x и y: ";
            if (std::cin >> x >> y) {
                std::cout << "Результат: " << makeDecision(x, y) << "\n";
            }
            else {
                std::cout << "Некорректный ввод!\n";
                std::cin.clear();
                std::cin.ignore(10000, '\n');
            }
            break;
        }
        case 8: {
            int x, y, z;
            std::cout << "Введите x, y и z: ";
            if (std::cin >> x >> y >> z) {
                std::cout << "Результат: " << sum3(x, y, z) << "\n";
            }
            else {
                std::cout << "Некорректный ввод!\n";
                std::cin.clear();
                std::cin.ignore(10000, '\n');
            }
            break;
        }
        case 9: {
            int x;
            std::cout << "Введите возраст: ";
            if (std::cin >> x) {
                std::cout << "Результат: " << age(x) << "\n";
            }
            else {
                std::cout << "Некорректный ввод!\n";
                std::cin.clear();
                std::cin.ignore(10000, '\n');
            }
            break;
        }
        case 10: {
            int x;
            std::cout << "Введите номер дня недели (1-7): ";
            if (std::cin >> x) {
                printDays(x);
            }
            else {
                std::cout << "Некорректный ввод!\n";
                std::cin.clear();
                std::cin.ignore(10000, '\n');
            }
            break;
        }
        case 11: {
            int x;
            std::cout << "Введите x: ";
            if (std::cin >> x) {
                if (x < 0) {
                    std::cout << "Число должно быть неотрицательным!\n";
                }
                else {
                    std::cout << "Результат: " << reverseListNums(x) << "\n";
                }
            }
            else {
                std::cout << "Некорректный ввод!\n";
                std::cin.clear();
                std::cin.ignore(10000, '\n');
            }
            break;
        }
        case 12: {
            int x, y;
            std::cout << "Введите основание x и степень y: ";
            if (std::cin >> x >> y) {
                if (y < 0) {
                    std::cout << "Степень должна быть неотрицательной!\n";
                }
                else {
                    std::cout << "Результат: " << myPow(x, y) << "\n";
                }
            }
            else {
                std::cout << "Некорректный ввод!\n";
                std::cin.clear();
                std::cin.ignore(10000, '\n');
            }
            break;
        }
        case 13: {
            long x;
            std::cout << "Введите число: ";
            if (std::cin >> x) {
                std::cout << "Результат: " << equalNum(x) << "\n";
            }
            else {
                std::cout << "Некорректный ввод!\n";
                std::cin.clear();
                std::cin.ignore(10000, '\n');
            }
            break;
        }
        case 14: {
            int x;
            std::cout << "Введите высоту треугольника: ";
            if (std::cin >> x) {
                if (x <= 0) {
                    std::cout << "Высота должна быть положительной!\n";
                }
                else {
                    leftTriangle(x);
                }
            }
            else {
                std::cout << "Некорректный ввод!\n";
                std::cin.clear();
                std::cin.ignore(10000, '\n');
            }
            break;
        }
        case 15: {
            guessGame();
            break;
        }
        case 16: {
            int arr[100];
            int size = inputArray(arr, 100);
            if (size != -1) {
                int x;
                std::cout << "Введите число для поиска: ";
                if (std::cin >> x) {
                    std::cout << "Последний индекс: " << findLast(arr, size, x) << "\n";
                }
                else {
                    std::cout << "Некорректный ввод!\n";
                    std::cin.clear();
                    std::cin.ignore(10000, '\n');
                }
            }
            break;
        }
        case 17: {
            int arr[100];
            int size = inputArray(arr, 100);
            if (size != -1) {
                int x, pos;
                std::cout << "Введите значение x и позицию pos: ";
                if (std::cin >> x >> pos) {
                    int* newArr = add(arr, size, x, pos);
                    std::cout << "Новый массив: ";
                    printArray(newArr, size + 1);
                    delete[] newArr;
                }
                else {
                    std::cout << "Некорректный ввод!\n";
                    std::cin.clear();
                    std::cin.ignore(10000, '\n');
                }
            }
            break;
        }
        case 18: {
            int arr[100];
            int size = inputArray(arr, 100);
            if (size != -1) {
                // ИСПРАВЛЕНО: передаем размер как параметр
                reverse(arr, size);
                std::cout << "Перевернутый массив: ";
                printArray(arr, size);
            }
            break;
        }
        case 19: {
            int arr1[100], arr2[100];
            std::cout << "Первый массив:\n";
            int size1 = inputArray(arr1, 100);
            if (size1 != -1) {
                std::cout << "Второй массив:\n";
                int size2 = inputArray(arr2, 100);
                if (size2 != -1) {
                    int* combined = concat(arr1, size1, arr2, size2);
                    std::cout << "Объединенный массив: ";
                    printArray(combined, size1 + size2);
                    delete[] combined;
                }
            }
            break;
        }
        case 20: {
            int arr[100];
            int size = inputArray(arr, 100);
            if (size != -1) {
                int newSize = 0;
                int* filtered = deleteNegative(arr, size, newSize);
                std::cout << "Массив без отрицательных чисел: ";
                printArray(filtered, newSize);
                delete[] filtered;
            }
            break;
        }
        case 0: {
            std::cout << "Выход из программы. До свидания!\n";
            break;
        }
        default: {
            std::cout << "Неверная опция! Пожалуйста, выберите число от 0 до 20.\n";
            break;
        }
        }
    } while (n != 0);

    return 0;
}