#include <stdio.h>

int recurse(int n) {
    int local[100]; // 400 bytes allocation on the stack per call
    local[0] = n;
    return recurse(n + 1) + local[0];
}

int main() {
    printf("%d\n", recurse(0));
    return 0;
}
