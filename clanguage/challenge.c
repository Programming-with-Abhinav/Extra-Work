#include <stdio.h>
#include <string.h>

#define MAX_STUDENTS 100
#define NAME_LENGTH 40

typedef struct {
    int id;
    char name[NAME_LENGTH];
    int marks[5];
    int total;
    float average;
    char grade;
} Student;

void clearInput(void);
int findStudent(Student students[], int count, int id);
void calculateResult(Student *student);
void addStudent(Student students[], int *count);
void displayStudent(const Student *student);
void sortByMarks(Student students[], int count);
void searchStudent(Student students[], int count);
void showMenu(void);

void clearInput(void) {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {
    }
}

int findStudent(Student students[], int count, int id) {
    int low = 0;
    int high = count - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (students[mid].id == id) {
            return mid;
        }
        if (students[mid].id < id) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return -1;
}

void calculateResult(Student *student) {
    int i;
    student->total = 0;

    for (i = 0; i < 5; i++) {
        student->total += student->marks[i];
    }
    student->average = student->total / 5.0f;

    student->grade = student->average >= 90.0f ? 'A' :
                     student->average >= 75.0f ? 'B' :
                     student->average >= 60.0f ? 'C' :
                     student->average >= 50.0f ? 'D' :
                     student->average >= 40.0f ? 'E' : 'F';
}

void addStudent(Student students[], int *count) {
    Student newStudent;
    int i;

    if (*count >= MAX_STUDENTS) {
        printf("Student list is full.\n");
        return;
    }

    printf("Enter student ID: ");
    if (scanf("%d", &newStudent.id) != 1) {
        clearInput();
        printf("Invalid ID.\n");
        return;
    }

    if (findStudent(students, *count, newStudent.id) != -1) {
        clearInput();
        printf("Student ID already exists.\n");
        return;
    }

    clearInput();
    printf("Enter student name: ");
    fgets(newStudent.name, NAME_LENGTH, stdin);
    newStudent.name[strcspn(newStudent.name, "\n")] = '\0';

    for (i = 0; i < 5; i++) {
        printf("Enter marks for subject %d: ", i + 1);
        if (scanf("%d", &newStudent.marks[i]) != 1 ||
            newStudent.marks[i] < 0 || newStudent.marks[i] > 100) {
            clearInput();
            printf("Invalid marks.\n");
            return;
        }
    }

    calculateResult(&newStudent);
    students[*count] = newStudent;
    (*count)++;
    printf("Student added successfully.\n");
}

void displayStudent(const Student *student) {
    printf("\nID: %d\n", student->id);
    printf("Name: %s\n", student->name);
    printf("Marks: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", student->marks[i]);
    }
    printf("\nTotal: %d\n", student->total);
    printf("Average: %.2f\n", student->average);
    printf("Grade: %c\n", student->grade);
}

void sortByMarks(Student students[], int count) {
    for (int i = 0; i < count - 1; i++) {
        for (int j = i + 1; j < count; j++) {
            if (students[j].total > students[i].total) {
                Student temp = students[i];
                students[i] = students[j];
                students[j] = temp;
            }
        }
    }
    printf("Students sorted by total marks.\n");
}

void searchStudent(Student students[], int count) {
    int id;
    printf("Enter student ID to search: ");
    if (scanf("%d", &id) != 1) {
        clearInput();
        printf("Invalid ID.\n");
        return;
    }

    int index = findStudent(students, count, id);
    if (index == -1) {
        printf("Student not found.\n");
    } else {
        displayStudent(&students[index]);
    }
}

void showMenu(void) {
    printf("\n===== Student Result Manager =====\n");
    printf("1. Add student\n");
    printf("2. Search student by ID\n");
    printf("3. Sort students by marks\n");
    printf("4. Exit\n");
    printf("Choose an option: ");
}

int main(void) {
    Student students[MAX_STUDENTS];
    int count = 0;
    int choice;

    while (1) {
        showMenu();
        if (scanf("%d", &choice) != 1) {
            clearInput();
            printf("Please enter a number.\n");
            continue;
        }
        clearInput();

        switch (choice) {
            case 1:
                addStudent(students, &count);
                break;
            case 2:
                searchStudent(students, count);
                break;
            case 3:
                sortByMarks(students, count);
                break;
            case 4:
                printf("Goodbye.\n");
                return 0;
            default:
                printf("Invalid option.\n");
        }
    }
}

