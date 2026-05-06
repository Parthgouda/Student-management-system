#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct student {
    int id;
    char name[50];
    float marks;
};

struct student s[100];
int count = 0;

// Add Student
void addStudent() {

    // ID
    printf("\nEnter ID: ");
    while (scanf("%d", &s[count].id) != 1) {
        printf("Invalid ID! Enter again: ");
        while(getchar() != '\n');
    }

    while(getchar() != '\n'); // clear buffer

    // Name
    printf("Enter Name: ");
    fgets(s[count].name, sizeof(s[count].name), stdin);
    s[count].name[strcspn(s[count].name, "\n")] = 0;

    if(strlen(s[count].name) == 0) {
        printf("Name cannot be empty!\n");
        return;
    }

    // Marks
    printf("Enter Marks: ");
    while (scanf("%f", &s[count].marks) != 1) {
        printf("Invalid marks! Enter numeric value: ");
        while(getchar() != '\n');
    }

    count++;
    printf("Student Added Successfully!\n");
}

// View Students
void viewStudents() {
    if(count == 0) {
        printf("\nNo students found!\n");
        return;
    }

    printf("\n--- Student List ---\n");
    for(int i = 0; i < count; i++) {
        printf("ID: %d | Name: %s | Marks: %.2f\n",
        s[i].id, s[i].name, s[i].marks);
    }
}

// Search Student
void searchStudent() {
    int id, found = 0;

    printf("\nEnter ID to search: ");
    while (scanf("%d", &id) != 1) {
        printf("Invalid ID! Enter again: ");
        while(getchar() != '\n');
    }

    for(int i = 0; i < count; i++) {
        if(s[i].id == id) {
            printf("Found -> Name: %s | Marks: %.2f\n",
            s[i].name, s[i].marks);
            found = 1;
        }
    }

    if(!found)
        printf("Student Not Found!\n");
}

// Delete Student
void deleteStudent() {
    int id, found = 0;

    printf("\nEnter ID to delete: ");
    while (scanf("%d", &id) != 1) {
        printf("Invalid ID! Enter again: ");
        while(getchar() != '\n');
    }

    for(int i = 0; i < count; i++) {
        if(s[i].id == id) {
            for(int j = i; j < count - 1; j++) {
                s[j] = s[j + 1];
            }
            count--;
            found = 1;
            printf("Student Deleted!\n");
            break;
        }
    }

    if(!found)
        printf("Student Not Found!\n");
}

// Main
int main() {
    int choice;

    while(1) {
        printf("\n--- Student Management System ---\n");
        printf("1. Add Student\n");
        printf("2. View Students\n");
        printf("3. Search Student\n");
        printf("4. Delete Student\n");
        printf("5. Exit\n");

        printf("Enter choice: ");
        while (scanf("%d", &choice) != 1) {
            printf("Invalid choice! Enter again: ");
            while(getchar() != '\n');
        }

        switch(choice) {
            case 1: addStudent(); break;
            case 2: viewStudents(); break;
            case 3: searchStudent(); break;
            case 4: deleteStudent(); break;
            case 5: 
                printf("Exiting...\n");
                exit(0);
            default: 
                printf("Invalid Choice!\n");
        }
    }

    return 0;
}