#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <locale.h>

#define NAME_SIZE 50
#define GREETING_SIZE 128
#define TEXT_SIZE 256

void Task1(const char name[]) {
    char greeting[GREETING_SIZE];
    char upperName[NAME_SIZE];
    size_t i;

    puts("\n=== Задание 1 ===");
    strcpy(greeting, "Привет, ");
    strcat(greeting, name);
    printf("1.1: %s\n", greeting);

    strcpy(upperName, name);
    for (i = 0; upperName[i] != '\0'; i++) {
        upperName[i] = (char)toupper((unsigned char)upperName[i]);
    }
    strcpy(greeting, "Привет, ");
    strcat(greeting, upperName);
    printf("1.2: %s\n", greeting);

    strcpy(greeting, "Привет, ");
    strcat(greeting, name);
    // Для строки длиннее 40 символов оставляем первые 40 символов.
    if (strlen(greeting) > 40)
        greeting[40] = '\0';
    i = strlen(greeting);
    while (i < 40) {
        greeting[i++] = '!';
    }
    greeting[40] = '\0';
    printf("1.3: %s\n", greeting);
    printf("Длина: %zu\n", strlen(greeting));
}

void Task2(const char name[]) {
    char changed[NAME_SIZE];
    char temp;
    strcpy(changed, name);

    // Вариант 3 из 12: поменять местами две первые буквы.
    if (strlen(changed) >= 2) {
        temp = changed[0];
        changed[0] = changed[1];
        changed[1] = temp;
    }
    puts("\n=== Задание 2. Вариант 3 ===");
    printf("Исходное имя: %s\n", name);
    printf("Новое имя: %s\n", changed);
}

void Task3(void) {
    char text[TEXT_SIZE];
    int startOfWord = 1;

    puts("\n=== Задание 3 (ДЗ). Вариант 27 ===");
    puts("Введите строку из слов латинскими буквами:");
    if (fgets(text, sizeof(text), stdin) == NULL) {
        puts("Ошибка ввода.");
        return;
    }
    text[strcspn(text, "\n")] = '\0';

    for (size_t i = 0; text[i] != '\0'; i++) {
        unsigned char ch = (unsigned char)text[i];
        if (isalpha(ch)) {
            if (startOfWord)
                text[i] = (char)toupper(ch);
            startOfWord = 0;
        }
        else {
            startOfWord = 1;
        }
    }
    printf("Результат: %s\n", text);
}

int main(void) {
    char name[NAME_SIZE];
    setlocale()
    puts("Практическая работа №13 — Строки");
    printf("Введите имя латинскими буквами: ");
    if (fgets(name, sizeof(name), stdin) == NULL) {
        puts("Ошибка ввода.");
        return 1;
    }
    name[strcspn(name, "\n")] = '\0';
    if (name[0] == '\0') {
        puts("Имя не должно быть пустым.");
        return 1;
    }
    Task1(name);
    Task2(name);
    Task3();
    return 0;
}
