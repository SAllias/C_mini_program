#include <stdio.h>
//#define N_MAX 50

int main() {
    char string[50];
    int count = 0;
    if (scanf("%s", string) != 1) {
        printf("n/a");
    } else {
        printf("\nstring out: %s\n", string);
        while (string[count] != '\0') { count++; }
        printf("revers strinf out: ");
        for (int i = count; i >= 0 ; i--) {
            printf("%c", string[i]);
        }
        printf("\n");
    }
    return 0;
}