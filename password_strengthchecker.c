#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char password[100];
    int length = 0, upper = 0, lower = 0, digit = 0, special = 0;

    printf("Enter a password to check its strength: ");
    fgets(password, sizeof(password), stdin);

    // remove newline
    password[strcspn(password, "\n")] = '\0';

    for (int i = 0; password[i] != '\0'; i++) {
        char ch = password[i];

        if (isupper(ch)) upper = 1;
        else if (islower(ch)) lower = 1;
        else if (isdigit(ch)) digit = 1;
        else special = 1;

        length++;
    }

    printf("\nPassword Length: %d\n", length);

    int score = upper + lower + digit + special;

    if (length >= 8 && score == 4) {
        printf("🔥 Your password is STRONG\n");
    } else if (length >= 6 && score >= 2) {
        printf("🙂 Your password is MEDIUM\n");
    } else {
        printf("⚠️ Your password is WEAK\n");
    }

    return 0;
}
