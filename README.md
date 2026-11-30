# Домашнее задание к работе 12

## Условие задачи

Разработайте программу, которая записывает в файл поля структуры [ДЗ работы 11](https://github.com/anv1re123/dz-lab11)


## 1. Алгоритм и блок-схема



### Блок-схема



[Ссылка на блок-схему]()
## 2. Программа

Программа написана на языке **C++**.
```cpp
#include <stdio.h>
#include <locale.h>
#include <windows.h>

struct Product {
    int index;
    int day;
    int month;
    int year;
    char name[30];
    int srok;
    double price;
    int num;
};

typedef struct Product Product;

Product inputname();
void spaces_to_underscores(char* str);
void underscores_to_spaces(char* str);
int writefile(char* fname, Product* p, int size);

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "RUS");

    Product arr[3];

    for (int i = 0; i < 3; i++) {
        arr[i] = inputname();
    }

    if (writefile("products.txt", arr, 3) == 1) {
        printf("Данные успешно записаны в файл products.txt\n");
    }

    return 0;
}

Product inputname() {
    Product p;

    printf("Товар №: ");
    scanf("%d", &p.index);
    printf("Наименование: ");
    scanf(" %[^\n]%*c", p.name);
    printf("Дата производства (д м г): ");
    scanf("%d %d %d", &p.day, &p.month, &p.year);
    printf("Срок годности (дней): ");
    scanf("%d", &p.srok);
    printf("Цена: ");
    scanf("%lf", &p.price);
    printf("Номер серии: ");
    scanf("%d", &p.num);
    printf("\n");

    return p;
}

void spaces_to_underscores(char* str) {
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ' ') {
            str[i] = '_';
        }
    }
}
int writefile(char* fname, Product* p, int size) {
    FILE* out;
    if ((out = fopen(fname, "w")) == NULL) {
        printf("Ошибка открытия файла для записи\n");
        return 0;
    }

    for (int i = 0; i < size; i++) {
        spaces_to_underscores(p[i].name);
        fprintf(out, "Товар:%d Имя:%s Дата:%d:%d:%d Срок:%d Цена:%.2lf Серия:%d\n",
            p[i].index, p[i].name, p[i].day, p[i].month, p[i].year,
            p[i].srok, p[i].price, p[i].num);
    }
    fclose(out);
    return 1;
}

```

## 3. Результаты работы программы

### Меню
```text
Товар №: 1
Наименование: Арбуз сладкий
Дата производства (д м г): 16 01 2099
Срок годности (дней): 51
Цена: 345
Номер серии: 3

Товар №: 2
Наименование: Вода соленая
Дата производства (д м г): 11 11 2011
Срок годности (дней): 55
Цена: 55
Номер серии: 15

Товар №: 3
Наименование: Газировка гадкая
Дата производства (д м г): 14 01 2003
Срок годности (дней): 123
Цена: 4500
Номер серии: 33

Данные успешно записаны в файл products.txt
```

### Информация, которая отображается в файле 
```
Товар:1 Имя:Арбуз_сладкий_ Дата:15:1:2001 Срок:5 Цена:122,00 Серия:6
Товар:2 Имя:Морковь_ Дата:9:9:2009 Срок:555 Цена:43,00 Серия:7
Товар:3 Имя:Свекла Дата:6:6:2009 Срок:450 Цена:450,00 Серия:7

```
## 4. Информация о разработчике

```text
Имя: Коноваленко Ярослав
Вариант: 13
Группа: бИЦТ-261
Подгруппа: 1
```
