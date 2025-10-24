// Find the digit that occurs the most times in an integer number.

#include <stdio.h>

int main() {
    int number, digit, maxCount = 0, mostFrequentDigit;
    int frequency[10] = {0};

    printf("Enter an integer: ");
    scanf("%d", &number);

    while (number != 0) {
        digit = number % 10;
        frequency[digit]++;
        number /= 10;
    }

    for (int i = 0; i < 10; i++) {
        if (frequency[i] > maxCount) {
            maxCount = frequency[i];
            mostFrequentDigit = i;
        }
    }

    printf("The most frequent digit is: %d\n", mostFrequentDigit);
    return 0;
}
