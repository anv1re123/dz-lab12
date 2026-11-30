# Домашнее задание к работе 12

## Условие задачи

Разработайте программу, которая записывает в файл поля структуры [ДЗ работы 11](https://github.com/anv1re123/dz-lab11)


## 1. Алгоритм и блок-схема
1. Начало.
2. Инициализация среды: настройка кодировки и локали для работы с текстом и кириллицей.
3. Объявление структур и массивов: описание структуры записи и создание массива элементов заданного размера $N$.
4. Цикл ввода данных (пока счётчик записи меньше $N$):создание временной записи;последовательный ввод всех полей записи с клавиатуры (чисел, строки с пробелами и составных значений);сохранение заполненной записи в текущий элемент массива.
5. Открытие файла на запись по заданному имени.
6. Проверка открытия файла:
- если файл открыть не удалось — вывод сообщения об ошибке и возврат кода неудачи;
- если файл открыт успешно — переход к записи данных.
7. Цикл записи в файл (для каждого элемента массива от первого до $N$-го):форматированная запись всех полей элемента в файл с переводом строки в конце записи.
8. Закрытие файла и фиксация успешного завершения записи.
9. Вывод уведомления о результате сохранения данных.
10. Цикл вывода данных на экран (для каждого элемента массива от первого до $N$-го):форматированный вывод всех полей текущего элемента в консоль.
11. Конец.


### Блок-схема

<img width="653" height="831" alt="{99A7E4DC-F558-450C-A94F-A5A315746575}" src="https://github.com/user-attachments/assets/c40bdb97-d77c-45e5-8cbe-df228b844451" />


[Ссылка на блок-схему](https://viewer.diagrams.net/?tags=%7B%7D&lightbox=1&highlight=0000ff&edit=_blank&layers=1&nav=1&title=products_flowchart.drawio&dark=auto#R%3Cmxfile%3E%3Cdiagram%20id%3D%22product-flow%22%20name%3D%22%D0%90%D0%BB%D0%B3%D0%BE%D1%80%D0%B8%D1%82%D0%BC%22%3E7V1bc6M4Gv0t%2B%2BCq9INd3G0eO0n3zFZ1785Wdmu3HxWQbToYMYDjZH79SkLiIsABGcdtolRXByQhkM75jqRPl8zMu93LbwmIt9%2BRD8OZofkvM%2FN%2BZuCfpYN%2FkZDXPETXXT0P2SSBz8LKgIfgL8gCNRa6D3yY1hJmCIVZENcDPRRF0MtqYSBJ0KGebI3C%2BltjsIGNgAcPhM3Q%2FwZ%2BtuXFcNwy4ncYbLb81Y5t5TE7wFOzoqRb4KNDJcj8MjPvEoSy%2FGr3cgdDUn28YvLnvnbEFl%2BWwCjr84APvbD5DMsmzV55kRO0j3xIHtJm5u1hG2TwIQYeiT1glHHYNtuF%2BE7Hl%2BsgDO9QiBJ8H5JqmPsgebqZGeZX%2BjMz7orrTzh9miXoCbY%2FodGf%2FIn8mjyxRlHGeKFb7H7I83n5nkG4Z%2BXDtJjZt%2BbMvmdRMMngS6U2WPX9BtEOZskrTrKtIGzb%2BWOHkg4FxCwXy2b3nPUauweMjZsi6xIvfMEga4cv0BR4uBbwLb3iVToQPauJnm4K6Ll2Hb3VCOh5Lebagt4W7R736XSRMxywI0UJM5pEMymcX6WgXLVAuRSgXNahLIz3JEOM4n3WB00s%2BDG5xKlAGMIQbRKww%2BWOYRLgt8JEjPujjJggAXLdDajuMhumVRmBHbz5JEUBR2tqsVOngLOsa7GlGYtRSOApOaZGfUv%2FvY8UW%2FoIUnxIMArKfgdjTesNfzfEzzh%2F7km39TZOkL%2F3snSRvWRlKM2KdL%2FzC%2FMTM3hq87qs3jtNvphWnS%2Bruq0Xj5xCFxTDSJm6YaxJRdysiVrnsJZ4H8pLOR1v61ML0FpWHVvbHEEKSJEwZB%2B8Z4ZId6Y00H%2F859u39%2B2WOdYIWEIiN8pM4ySIsvUNrg2UYGN0aE%2F7EVeNsyFXCcz2SSQ9fGrRYHHwW7ThHFx7BHB%2FqsHv7CKD3%2BVyBPQ846NLbOvgNyVveFehXY0htOtcYlQPengXiokzbXDvCj5Ej2lMk%2BdincYgqlUj71uR98%2FXYBeEGM7PVUaxBHcg9YAfABz1HUVIjM5ZR3Oh1KN5uDFj4yPwnjZUQedeXkgSnSUgSjnIJFklLtk83ujGKu8NVi%2FywpejgbzpiXkBMcHyMubhV1FusTDMk7EIcIPzUvSHr7Z4CtY6rLVRztWWTqFaR9UHrwrUay13F6g7nOtWwXqt5e6C9RWC3H14vUVTkNYhTXEHXBnqtZa7C1U8pvFUX%2Blqy93ZA97vZIsl9%2BJPna%2BT8I3o2tuOSkNwjrj6OPPC%2FZxd03dVnnNi2ORYFiusRvFThijtNTM8dfTWtCaIn%2BrYFIIuN4XQsmZDr6PrCFMI7hjT%2Frt0o1yWstNJ6d7zYJriuB3%2BBTbwfOt1NGH1nT6GLPtBGqsppPeZQnIcAUFjjKl6z1RzSO%2B%2FgNLRBSzNMawxjdBBafFgApBquylXUY631EboGJvCkkndHMOAcc%2B4nwlPX4HP2TO2NQG8UdZMAoYT9BvbZY5hSZI%2FsFuUZFu0QREIv5Sht3W0yzTfEIoZxj9hlr0yCMA%2BQ3UGwMj%2FTPb54NvHEHlPedDXIOQJhkOeFyMDyQaykpVbZypAtsOVwBBkwXO9lhg22kJznGU3GjQ3XBoyTVEkiBHugaWVl%2F1BAiqAO3XAV8IuoEHJ8UX%2B%2Fn4Pi4OuFO0TD7KHBHYVddSPcMYAwtG3ikhNkIZ8C5AcCU%2Byf1MODv7FEwSD7%2Bi5ABiWHBjeVAR6aBscgkcY3hZeSf5ohCLYbmflDp8aum%2F4PVucqbjSXIv8f9vtHB%2Faisy1heG4Rl3F32hUSiV%2FbaUhWq9TeLJm25IiUVb31VOzjUzexYTCkQXEmywcF5TtpZLts8p2ZWPXCLJ9T2XbnuHCroxRxVs3606VeX%2F1HlevXTlCljuirp6STRJVtwRdQCP4YF0GE%2F7ZE0Sl2Nxz0vh7rtfsTtfM3obHNxgKlmsJ3tBx7FIf4m35OCT4edLwt50Dc13vr76cBAIHjLNwQNIB8nPCI27jcrIs6f%2Fgn3z1aMCXIPsf%2BaKFpuns%2Fge9t4v7%2Bxf2yfTmtXJTmZfJwyIMQJ6dzW9%2FVOPKrOgdz6vJidpmpNOEgRTNNLrJ0i4GljBf7YpbrPKvHcUnqks6fmqVNCEq2hUiHidhkzjlQq1TWaO7S%2FdU1uiaeETUiK50XdovMxn5%2BrUaE0m3zGTQ4BYsNCTHm5HRmozKKr9TTd%2FUjhGi99i9IQ%2FiEprVqnFoUYc%2BNLMSzkRxxe34Y7ZPkh6uv9zE3ILwh509%2F%2Fuz%2B6977fuf%2F%2BROkcmQ%2FbTmqli9OJ5edfFFbJnOOMnLx15DCVPUxvWzQ1LWxmFVZVnkJdpBSf9j5as%2FLP4tzZp5MSANSacl%2F%2BSrR7GJRrnE8RJ4SPoPy4%2B%2BekQqdsUcFoVlLezV6i11JXei06IJcrmk8RIgSzoIy4%2B%2BfpAlxhG%2FlnDKuhU%2FMoKnNZknLuDUXXv4pJErrqde2gut8iM4HfsO7VzRiWSLS31HHNsZkr7HYuZuMlwd0uUuuSo0Qe%2FBVW117PxTmtvQxcaGsLp8yXyLXRQV0%2Bu2YQtMPLbeWDzQdSnuPulrKiur4zvOYCqt3gyj21gqdhGGQZwS%2Fr%2Bx7YFujPl7lAY%2BlKbz0NU4Q7daNClcrqrR6KqaJb%2FG%2F9M1N7df%2BDobP3gWt5uXG1Ari3Fq6ej7Bm6Bam5I1IXdMLbomZdp6Vs50Ws7zMQ50YI3oclnRgfyf3UhltOF%2FS9Hm6binI1Hki1zZbmcapsHt83imrERWmwyobBcGjXauEdIIz%2B%2FoIt%2FFEGctO7brppGvQtqiwuiztysSs5sTpP6ulEbRZmrN8ZRLQszxmGxY9j1NVLOGCwe2lcV9qpxU%2BqcKGv0EPmcW%2BdWOkNfGKM8ZC2sAb1ioVNsau7Crf5Yo%2FWR%2BXe9lzmv%2BvSIpr5B%2BBc7fEXXtBG2%2FLfCLTn%2FU5nAn5B6y3RcTp0zOmaEJzofMI%2BMbtp0SLB48IAmOrT6r3oQVuWJ%2FagzC5nea2yHLTfrIWFn2DYzZH9M45S632H4DLPAA7O28%2Bd0PX6pRuT5kZgIJTsQVuKeQRIA%2FBuXCmBZI3%2Fn82g6D8RdSQ5M5EikpeVs10JszTCZ45J5QbRpPomSeAsilqWRhxFM5gB%2FUZQHexg%2Fep4IjyMnfkfsTRovKo2hJ9ytcf78TazCidrSP0Raec0BJX79w4q8cFkenwKcHckzV5Q50%2BtaOkobmkdRv4w8%2FIN86KEE2yiK5tk28J4icoQTTRpEQRbwahDTViA7mq5yuF8t3TpEIBPrgEzah%2BCVJw%2BDiPztg78FuxgLMeg6jHDIRqzhp2k0G0NbGMTX9cgZ4yiNdr2wlF4ovVB6ceV60TgfZYyDk9oFw1aCoQRDCcaVC4Y44lkd85SdJhiOEgwlGEowrlwwVrbgIjHN5Rh%2Fz7pdM3r5Y8%2BpGZiTMBH0grzvYQt86ofTlLwoeZmYvLx9YNgZhMUSZnIdp7HlbDxdcZWuKF1RuvIRdeV8I5x%2BRxIrVVGqolTl2lXFbmypOJun1bj4VK6SFSUrSlbeQ1YMwbtiSfy1E3ybIFKecj0Jxmf7HfmQpPg%2F%3C%2Fdiagram%3E%3C%2Fmxfile%3E)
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
int writefile(char* fname, Product* p, int size);
void snow(Product p);

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "RUS");

    Product arr[3];

    for (int i = 0; i < 3; i++) {
        arr[i] = inputname();
    }

    if (writefile("products.txt", arr, 3) == 1) {
        printf("Данные успешно записаны в файл products.txt\n\n");
    }
    printf("Вывод массива на экран:\n");
    for (int i = 0; i < 3; i++) {
        snow(arr[i]);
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
            p[i].index, p[i].name, p[i].day, p[i].month, p[i].year,p[i].srok, p[i].price, p[i].num);
    }
    fclose(out);
    return 1;
}

void snow(Product p) {
    printf( "Товар:%d Имя:%s Дата:%d:%d:%d Срок:%d Цена:%.2lf Серия:%d\n",
    p.index, p.name, p.day, p.month, p.year, p.srok, p.price, p.num);

}

```

## 3. Результаты работы программы

### Меню
```text
Товар №: 1
Наименование: Сок яблочный
Дата производства (д м г): 16 07 2025
Срок годности (дней): 90
Цена: 99
Номер серии: 2

Товар №: 2
Наименование: Сок клубничный
Дата производства (д м г): 23 08 2026
Срок годности (дней): 33
Цена: 125
Номер серии: 1

Товар №: 3
Наименование: Сок апельсиновый
Дата производства (д м г): 24 08 2025
Срок годности (дней): 30
Цена: 150
Номер серии: 1

Данные успешно записаны в файл products.txt

Вывод массива на экран:
Товар:1 Имя:Сок яблочный Дата:16:7:2025 Срок:90 Цена:99,00 Серия:2
Товар:2 Имя:Сок клубничный Дата:23:8:2026 Срок:33 Цена:125,00 Серия:1
Товар:3 Имя:Сок апельсиновый Дата:24:8:2025 Срок:30 Цена:150,00 Серия:1
```

### Информация, которая отображается в файле 
```
Товар:1 Имя:Сок яблочный Дата:16:7:2025 Срок:90 Цена:99,00 Серия:2
Товар:2 Имя:Сок клубничный Дата:23:8:2026 Срок:33 Цена:125,00 Серия:1
Товар:3 Имя:Сок апельсиновый Дата:24:8:2025 Срок:30 Цена:150,00 Серия:1

```
## 4. Информация о разработчике

```text
Имя: Коноваленко Ярослав
Вариант: 13
Группа: бИЦТ-261
Подгруппа: 1
```
