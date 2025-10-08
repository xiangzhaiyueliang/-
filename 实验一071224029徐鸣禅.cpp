#include <stdio.h>
int main() {
    int N, R;
    scanf("%d %d", &N, &R);
    if (N == 0) {
        printf("0\n");
        return 0;
    }
    char digits[] = "0123456789ABCDEF";      char result[50];  
    int index = 0;
    int n = N;
    while (n > 0) {
        int remainder = n % R;
        result[index++] = digits[remainder];
        n = n / R;
    }
    for (int i = index - 1; i >= 0; i--) {
        printf("%c", result[i]);
    }
    printf("\n");
    return 0;
}
