#include <stdio.h>

int main(void) {
    char str1[20] = "Hello";
    char str2[] = "Hella";

    const char *p_str1 = str1;
    const char *p_str2 = str2;

    int i = 0;

    for (; p_str1[i] != '\0' && p_str2[i] != '\0'; i++) {
        if (p_str1[i] != p_str2[i]) {
            puts("Strings not equal");
            return 0;
        }
    }
    if (p_str1[i] != p_str2 [i]) {
        puts("Strings length not equal");
        return 0;
    }

    puts("String equal");

    return 0;
}