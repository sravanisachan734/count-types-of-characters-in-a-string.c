#include <stdio.h>

int main() {
    char str[200];
    int i = 0, upper = 0, lower = 0, digit = 0, special = 0;
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0') {
        if (str[i] >= 'A' && str[i] <= 'Z')
            upper++;
        else if (str[i] >= 'a' && str[i] <= 'z')
            lower++;
        else if (str[i] >= '0' && str[i] <= '9')
            digit++;
        else if (str[i] != ' ' && str[i] != '\n')
            special++;
        i++;
    }

    printf("Uppercase: %d\n", upper);
    printf("Lowercase: %d\n", lower);
    printf("Digits: %d\n", digit);
    printf("Special Characters: %d\n", special);
    return 0;
}