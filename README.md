# Домашнее задание

## Условие задачи
**Определение числа свободных мест в вагоне поезда**

В поезде 18 вагонов, в каждом из которых 36 мест. Информация о проданных на поезд билетах хранится в двумерном массиве, номера строк которых соответствуют номерам вагонов, а номера столбцов — номерам мест. Если билет на то или иное место продан, то соответствующий элемент массива имеет значение 1, в противном случае — 0. Составить программу, определяющую число свободных мест в любом из вагонов поезда.

## 1. Алгоритм и блок-схема

### Алгоритм
1. **Начало**
2. Инициализировать двумерный массив `train[18][36]`:
   - Строки (0-17) соответствуют вагонам (1-18)
   - Столбцы (0-35) соответствуют местам (1-36)
3. Заполнить массив случайными значениями 0 или 1:
   - 0 - место свободно
   - 1 - место занято
4. Вывести таблицу занятости мест в удобном формате
5. Запросить у пользователя номер вагона (1-18)
6. Проверить корректность введенного номера вагона
7. Для указанного вагона:
   - Пройти по всем местам (столбцам строки массива)
   - Подсчитать количество элементов равных 0 (свободных мест)
8. Вывести количество свободных мест в выбранном вагоне
9. **Конец**

### Блок-схема алгоритма подсчета свободных мест
![Блок-схема алгоритма](scheme.png) 

[https://github.com/glebofrl/lab15VSTU/blob/master/scheme.png](https://github.com/glebofrl/lab15VSTU/blob/master/scheme.png)

## 2. Реализация программы

```
#include <locale.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define VAN 18
#define PLACE 36

int fill_array(int array[VAN][PLACE]) {
    for (int i = 0; i < VAN; i++) {
        for (int j = 0; j < PLACE; j++) {
            array[i][j] = rand() % 2;
        }
    }
    return 0;
}
void print_array(int array[VAN][PLACE]) {
    printf("   ");
    for (int j = 0; j < PLACE; j++)
        printf("%5d", j+1);
    printf("\n\n");

    for (int i = 0; i < VAN; i++) {
        printf("%2d ", i+1);
        for (int j = 0; j < PLACE; j++) {
            printf("%5d", array[i][j]);
        }
        printf("\n");
    }
    puts("\n\n\n");
}
int free_place(int array[VAN][PLACE], int van) {
    int free = 0;
    for (int j = 0; j < PLACE; j++)
        if (array[van][j] == 0) free++;
    return free;
}

int main(void) {
    setlocale(LC_ALL, "RUS");
    int van;
    srand(time(NULL));
    int train[VAN][PLACE];
    fill_array(train);
    print_array(train);
    printf("Введите вагон: ");
    scanf("%d", &van);
    while (van < 1 || van > VAN) {
        puts("Вагон не существует! Введите ещё раз:");
        scanf("%d", &van);
    }
    int free = free_place(train, van - 1);
    printf("В вагоне %d свободно %d мест\n", van, free);

    system("pause");
    return 0;
}
```
## 3. Результаты работы программы
<img width="565" height="169" alt="image" src="https://github.com/user-attachments/assets/dda0481d-28eb-409a-9cf8-5b73ac330308" />


## 4. Информация о разработчике

Глебов Илья, бИПТ-252
