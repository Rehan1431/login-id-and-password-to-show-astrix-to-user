#include <stdio.h>
#include <conio.h>

void main() {
    char pasword[10], usrname[10], ch;
    int i;

    clrscr();

    printf("Enter User name: ");
    gets(usrname);

    printf("Enter the password <any 8 characters>: ");

    for(i = 0; i < 8; i++) {
        ch = getch();         // Read character without echo
        pasword[i] = ch;      // Store the actual character
        printf("*");          // Print asterisk instead of actual character
    }

    pasword[i] = '\0';        // Null-terminate the password string

    printf("\nYour password is: ");
    for(i = 0; i < 8; i++) {
        printf("%c", pasword[i]); // Display the actual password
    }

    getch(); // Wait for a key press before exiting
}
