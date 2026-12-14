#include <stdio.h>
#include <string.h>

int main() {
    char small[8];
    char source[] = "This is a long string!";
    strcpy(small, source);
    printf("small: %s\n", small);
    return 0;
}
