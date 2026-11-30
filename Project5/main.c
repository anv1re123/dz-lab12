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


int writefile(char* fname, Product* p, int size) {
    FILE* out;
    if ((out = fopen(fname, "w")) == NULL) {
        printf("Ошибка открытия файла для записи\n");
        return 0;
    }

    for (int i = 0; i < size; i++) {
        fprintf(out, "Товар:%d Имя:%s Дата:%d:%d:%d Срок:%d Цена:%.2lf Серия:%d\n",
            p[i].index, p[i].name, p[i].day, p[i].month, p[i].year,
            p[i].srok, p[i].price, p[i].num);
    }
    fclose(out);
    return 1;
}

void snow(Product* p) {
    for (int i = 0; i < 3; i++) {
        fprintf(out, "Товар:%d Имя:%s Дата:%d:%d:%d Срок:%d Цена:%.2lf Серия:%d\n",
            p[i].index, p[i].name, p[i].day, p[i].month, p[i].year,
            p[i].srok, p[i].price, p[i].num);
    }
}