#include <stdio.h>

int main(void) {
    int day;
    while (1) {
        printf("Enter a day (1-7) or 0 to exit: ");
        if(scanf("%d", &day) != 1) {
            int c;
            while ((c = getchar()) != '\n' && c != EOF) {}
            printf("Invalid input. Please enter a valid day.\n");
            continue;
        }
        if (day == 0) {
            printf("Exiting program.\n");
            break;
        }
        
        switch(day) {
            case 1:
                printf("Sunday\n");
                break;
            case 2:
                printf("Monday\n");
                break;
            case 3:
                printf("Tuesday\n");
                break;
            case 4:
                printf("Wednesday\n");
                break;
            case 5:
                printf("Thursday\n");
                break;
            case 6:
                printf("Friday\n");
                break;
            case 7:
                printf("Saturday\n");
                break;
            default:
                printf("Invalid day\n");
                break;
        }
    }
    return 0;
}