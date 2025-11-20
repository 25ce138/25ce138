#include <stdio.h>
#include <string.h>

#define MAX_USERS 100

char usernames[MAX_USERS][20];
char passwords[MAX_USERS][20];
int userCount = 0;

void registerUser() {
    if (userCount >= MAX_USERS) {
        printf("User limit reached.\n");
        return;
    }

    printf("Enter new username: ");
    scanf("%19s", usernames[userCount]);

    printf("Enter new password: ");
    scanf("%19s", passwords[userCount]);

    FILE *fptr = fopen("users.txt", "a");
    if (fptr == NULL) {
        printf("Error opening file.\n");
        return;
    }

    fprintf(fptr, "%s %s\n", usernames[userCount], passwords[userCount]);
    fclose(fptr);

    printf("User registered successfully!\n");
    userCount++;
}

void loadUsers() {
    FILE *fptr = fopen("users.txt", "r");
    if (fptr == NULL) {

        return;
    }

    userCount = 0;
    while (fscanf(fptr, "%19s %19s", usernames[userCount], passwords[userCount]) == 2) {
        userCount++;
        if (userCount >= MAX_USERS) break;
    }
    fclose(fptr);
}

int loginUser() {
    char usernameAttempt[20], passwordAttempt[20];
    printf("Enter username: ");
    scanf("%19s", usernameAttempt);

    printf("Enter password: ");
    scanf("%19s", passwordAttempt);

    for (int i = 0; i < userCount; i++) {
        if (strcmp(usernames[i], usernameAttempt) == 0 && strcmp(passwords[i], passwordAttempt) == 0) {
            printf("Login successful! Welcome %s.\n", usernameAttempt);
            return 1;
        }
    }

    printf("Login failed. Incorrect username or password.\n");
    return 0;
}

int main() {
    int choice;
    loadUsers();

    while (1) {
        printf("\n--- User Registration & Login System ---\n");
        printf("1. Register\n");
        printf("2. Login\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                registerUser();
                break;
            case 2:
                loginUser();
                break;
            case 3:
                printf("Exiting...\n");
                return 0;
            default:
                printf("Invalid choice. Try again.\n");
        }
    }
}
