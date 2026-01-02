#include <stdio.h>
int main() {
    // Name : Aman kumar
    // ERP : 10155
    int pin = 1234;     // Correct PIN
    int enteredPin;
    int attempts = 3;

    while (attempts > 0) {
        printf("Enter ATM PIN: ");
        scanf("%d", &enteredPin);

        if (enteredPin == pin) {
            printf("PIN correct. Access granted.\n");
            break;
        } else {
            attempts--;
            printf("Wrong PIN. Attempts left: %d\n", attempts);
        }
    }
    if (attempts == 0) {
        printf("Card blocked. Too many wrong attempts.\n");
    }
    return 0;
}