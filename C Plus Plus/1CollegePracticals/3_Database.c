#include <stdio.h>
#include <string.h>

#define MAX 100   // Maximum number of records

// Structure definition
struct Student {
    int id;
    char name[50];
    int age;
};

// Global database
struct Student db[MAX];
int n = 0; // current number of records

// Function prototypes
void create();
void display();
void search();
void modify();
void append();
void sort();

int main() {
    int choice;
    do {
        printf("\n--- Database Management System ---\n");
        printf("1. Create Database\n");
        printf("2. Display Records\n");
        printf("3. Search Record\n");
        printf("4. Modify Record\n");
        printf("5. Append Record\n");
        printf("6. Sort Records (by ID)\n");
        printf("7. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: create(); break;
            case 2: display(); break;
            case 3: search(); break;
            case 4: modify(); break;
            case 5: append(); break;
            case 6: sort(); break;
            case 7: printf("Exiting...\n"); break;
            default: printf("Invalid choice!\n");
        }
    } while(choice != 7);

    return 0;
}

// Create database
void create() {
    printf("Enter number of records: ");
    scanf("%d", &n);
    for(int i = 0; i < n; i++) {
        printf("\nEnter details of student %d\n", i+1);
        printf("ID: "); scanf("%d", &db[i].id);
        printf("Name: "); scanf("%s", db[i].name);
        printf("Age: "); scanf("%d", &db[i].age);
    }
}

// Display all records
void display() {
    if(n == 0) {
        printf("No records to display!\n");
        return;
    }
    printf("\n%-10s %-20s %-5s\n", "ID", "Name", "Age");
    for(int i = 0; i < n; i++) {
        printf("%-10d %-20s %-5d\n", db[i].id, db[i].name, db[i].age);
    }
}

// Search a record by ID
void search() {
    int id;
    printf("Enter ID to search: ");
    scanf("%d", &id);
    for(int i = 0; i < n; i++) {
        if(db[i].id == id) {
            printf("Record found: ID=%d, Name=%s, Age=%d\n", db[i].id, db[i].name, db[i].age);
            return;
        }
    }
    printf("Record not found!\n");
}

// Modify a record by ID
void modify() {
    int id;
    printf("Enter ID to modify: ");
    scanf("%d", &id);
    for(int i = 0; i < n; i++) {
        if(db[i].id == id) {
            printf("Enter new details:\n");
            printf("Name: "); scanf("%s", db[i].name);
            printf("Age: "); scanf("%d", &db[i].age);
            printf("Record updated successfully!\n");
            return;
        }
    }
    printf("Record not found!\n");
}

// Append new record
void append() {
    if(n >= MAX) {
        printf("Database full! Cannot append.\n");
        return;
    }
    printf("Enter details of new student:\n");
    printf("ID: "); scanf("%d", &db[n].id);
    printf("Name: "); scanf("%s", db[n].name);
    printf("Age: "); scanf("%d", &db[n].age);
    n++;
    printf("Record added successfully!\n");
}

// Sort records by ID (Bubble Sort)
void sort() {
    struct Student temp;
    for(int i = 0; i < n-1; i++) {
        for(int j = 0; j < n-i-1; j++) {
            if(db[j].id > db[j+1].id) {
                temp = db[j];
                db[j] = db[j+1];
                db[j+1] = temp;
            }
        }
    }
    printf("Records sorted by ID successfully!\n");
}
