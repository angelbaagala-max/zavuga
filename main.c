#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    char username[50];
    char password[50];
    int attempts = 0;
    printf("===============\n");
    printf("LOGIN MONITORING SYSTEM\n");
    printf("===============\n");
    while (attempts < 3)
    {
    printf("Enter username: ");
    scanf("%49s", username);
    printf("Enter password: ");
    scanf("%49s", password);
    attempts++;
    if (strcmp(username, "Baagala") == 0 &&
        strcmp(password, "12345") == 0)
    {
        printf("Login successful! Welcome, %s.\n", username);
        break;
    }
    else
    {
        printf("Access denied! Incorrect login details.\n");
    }
    }
    if (attempts == 3 && strcmp(password, "12345") != 0)
    {
        printf("\nAccount locked! Too many failed attempts.\n");
    }
    return 0;
}
