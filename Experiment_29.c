#include <stdio.h>

struct Employee {
    int id;
    char name[30];
    int projects[2];
};

int main() {
    struct Employee emp[5] = {
        {101, "Aarav", {12, 15}},
        {102, "Harkirat", {18, 20}},
        {103, "Kabir", {10, 14}},
        {104, "Meera", {22, 19}},
        {105, "Rohan", {16, 17}}
    };
    for (int i = 0; i < 5; i++) {
        printf("ID: %d | Name: %s | Project Scores: %d, %d\n",
               emp[i].id, emp[i].name, emp[i].projects[0], emp[i].projects[1]);
    }
    return 0;
}
