#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void help_list() {
    printf("операции доступные в этом калькуляторе: \n");
    printf("\n1 - add (сложение)");
    printf("\n2 - sub (вычетание)");
    printf("\n3 - mul (умножение)");
    printf("\n4 - exit (завершение программы)");
    printf("\n\nпри вводе неправильной цыфры программа завершится.");
}

void clear() {
    system("clear");
}

int sub(int a, int b) {return a - b;}
int add(int a, int b) {return a + b;}
int mul(int a, int b) {return a * b;}

void mainloop(int run) {
    int user;
    while (run) {
        help_list();
        printf("\n\nop: ");
        scanf("%d", &user);
        if (user == 1) {
            int user_a;
            int user_b;
            clear();
            printf("a: ");
            scanf("%d", &user_a);
            clear();
            printf("b: ");
            scanf("%d", &user_b);
            clear();
            int res = add(user_a, user_b);
            printf("\nрезультат: %d\n\n", res);
        } else if (user == 2) {
            int user_a;
            int user_b;
            clear();
            printf("a: ");
            scanf("%d", &user_a);
            clear();
            printf("b: ");
            scanf("%d", &user_b);
            clear();
            int res = sub(user_a, user_b);
            printf("\nрезультат: %d\n\n", res);
        } else if (user == 3) {
            int user_a;
            int user_b;
            clear();
            printf("a: ");
            scanf("%d", &user_a);
            clear();
            printf("b: ");
            scanf("%d", &user_b);
            clear();
            int res = mul(user_a, user_b);
            printf("\nрезультат: %d\n\n", res);
        } else if (user == 4) {
            clear();
            run = 0;
        } else {
            printf("\nдействие не существует введите корректное действие из списка");
            printf("\n\nвыключение программы...");
            run = 0;
        }
    }
}

int main(int argc, char *argv[]) {
    int run = 1;
    mainloop(run);
    return 0;
}