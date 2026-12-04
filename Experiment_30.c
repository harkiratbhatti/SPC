#include <stdio.h>
#include <string.h>

int main() {
    char s1[50] = "Chitkara", s2[50] = " University", temp[50];
    int choice;
    printf("1.strlen 2.strcpy 3.strcat 4.strcmp\nEnter choice: ");
    scanf("%d", &choice);
    switch (choice) {
        case 1: printf("Length = %lu\n", strlen(s1)); break;
        case 2: strcpy(temp, s1); printf("Copied = %s\n", temp); break;
        case 3: strcat(s1, s2); printf("Concatenated = %s\n", s1); break;
        case 4: printf("Compare = %d\n", strcmp(s1, s2)); break;
        default: printf("Invalid choice\n");
    }
    return 0;
}
