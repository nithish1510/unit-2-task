#include <stdio.h>
int main() {
    int day, month, year;
    printf("Enter a date (dd/mm/yyyy): ");
    scanf("%d/%d/%d", &day, &month, &year);
    printf("Date in yyyy-mm-dd format: %04d-%02d-%02d\n", year, month, day);
    return 0;
}