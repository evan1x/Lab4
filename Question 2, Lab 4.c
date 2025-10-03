#include <stdio.h>

int max(int x, int y, int v) {
    if (x >= y && x >= v) {
        return x;
    }
    else if (y >= x && y >= v) {
        return y;
    }
    else {
        return v;
    }
}

int main() {
    int x, y, v;
    
    printf("Enter first number: ");
    scanf("%d", &x);
    printf("Enter second number: ");
    scanf("%d", &y);
    printf("Enter third number: ");
    scanf("%d", &v);
    
    printf("The largest number is: %d\n", max(x, y, v));
    return 0;
}