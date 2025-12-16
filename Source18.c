#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>
#include <math.h>

#define _CRT_SECURED_NO_DEPRECATE
#define _CRT_SECURED_NO_WARNINGS

#define N 3  // Количество сотрудников

// Структура для хранения данных сотрудника
typedef struct {
    char surname[50];
    char name[50];
    char patronymic[50];
    char position[100];
    double salary;
    int birth_day;
    int birth_month;
    int birth_year;
} Employee;

// Прототипы функций (теперь компилятор знает Employee)
void inputEmployee(Employee* emp);
void printEmployee(Employee emp);
int isBornInMay(Employee emp);

int main() {
    setlocale(LC_ALL, "RUS");

    Employee employees[N];

    printf("Введите данные о %d сотрудниках:\n\n", N);

    // Ввод данных через функцию
    for (int i = 0; i < N; i++) {
        inputEmployee(&employees[i]);
    }

    // Вывод сотрудников, родившихся в мае
    printf("\n=== Сотрудники, родившиеся в мае ===\n");
    int found = 0;

    for (int i = 0; i < N; i++) {
        if (isBornInMay(employees[i])) {
            printEmployee(employees[i]);
            found = 1;
        }
    }

    if (!found) {
        printf("Нет сотрудников, родившихся в мае.\n");
    }

    return 0;
}

// Функция ввода данных о сотруднике
void inputEmployee(Employee* emp) {
    printf("\n--- Ввод данных о сотруднике ---\n");

    printf("Фамилия: ");
    scanf("%49s", emp->surname);

    printf("Имя: ");
    scanf("%49s", emp->name);

    printf("Отчество: ");
    scanf("%49s", emp->patronymic);

    printf("Должность: ");
    scanf("%99s", emp->position);

    printf("Зарплата: ");
    scanf("%lf", &emp->salary);

    printf("День рождения (1-31): ");
    scanf("%d", &emp->birth_day);

    printf("Месяц рождения (1-12): ");
    scanf("%d", &emp->birth_month);

    printf("Год рождения: ");
    scanf("%d", &emp->birth_year);
}

// Функция вывода данных о сотруднике
void printEmployee(Employee emp) {
    printf("\n--- Сотрудник ---\n");
    printf("ФИО: %s %s %s\n", emp.surname, emp.name, emp.patronymic);
    printf("Должность: %s\n", emp.position);
    printf("Зарплата: %.2f\n", emp.salary);
    printf("Дата рождения: %02d.%02d.%d\n",
        emp.birth_day, emp.birth_month, emp.birth_year);
}

// Функция проверяет, родился ли сотрудник в мае
int isBornInMay(Employee emp) {
    return emp.birth_month == 5;
}