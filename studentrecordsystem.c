
#include <stdio.h>
#include <string.h>

#define MAX 100
#define NAMELEN 50
#define COURSELEN 20

// structure for one student
struct student {
    int id;
    char name[NAMELEN];
    int age;
    char course[COURSELEN];
    float prelim, midterm, final;
    int present, totaldays;
};

struct student list[MAX];
int count = 0;

// function declarations
void menu();
void addStudent();
void viewStudents();
void searchStudent();
void gradeCalculator();
void attendanceChecker();
int findStudent(int id);

int main()
{
    int choice;

    do {
        menu();
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                addStudent();
                break;
            case 2:
                viewStudents();
                break;
            case 3:
                searchStudent();
                break;
            case 4:
                gradeCalculator();
                break;
            case 5:
                attendanceChecker();
                break;
            case 6:
                printf("\nExiting program...\n");
                break;
            default:
                printf("\nInvalid choice, please try again.\n");
        }
    } while(choice != 6);

    return 0;
}

// this just shows the menu every loop
void menu()
{
    printf("\n================================\n");
    printf("STUDENT RECORD SYSTEM\n");
    printf("================================\n");
    printf("1. Add Student\n");
    printf("2. View Students\n");
    printf("3. Search Student\n");
    printf("4. Grade Calculator\n");
    printf("5. Attendance Checker\n");
    printf("6. Exit\n");
}

// helper to find student by id, returns -1 if not found
// (made this so other functions can reuse it)
int findStudent(int id)
{
    int i;
    for(i = 0; i < count; i++) {
        if(list[i].id == id) {
            return i;
        }
    }
    return -1;
}

void addStudent()
{
    int i;
    char temp[100];

    if(count >= MAX) {
        printf("\nCannot add more students, list is full.\n");
        return;
    }

    printf("\n--- Add Student ---\n");
    printf("Enter Student ID: ");
    scanf("%d", &list[count].id);

    // check first if id already exists
    if(findStudent(list[count].id) != -1) {
        printf("Sorry, that ID is already taken.\n");
        return;
    }

    // this gets rid of the extra enter left by scanf
    getchar();

    printf("Enter Name: ");
    fgets(list[count].name, NAMELEN, stdin);
    list[count].name[strcspn(list[count].name, "\n")] = '\0';

    printf("Enter Age: ");
    scanf("%d", &list[count].age);
    getchar();

    printf("Enter Course: ");
    fgets(list[count].course, COURSELEN, stdin);
    list[count].course[strcspn(list[count].course, "\n")] = '\0';

    // default grades to zero at first
    list[count].prelim = 0;
    list[count].midterm = 0;
    list[count].final = 0;
    list[count].present = 0;
    list[count].totaldays = 0;

    count++;
    printf("\nStudent successfully added!\n");
}

void viewStudents()
{
    int i;

    printf("\n--- View Students ---\n");

    if(count == 0) {
        printf("No students yet.\n");
        return;
    }

    printf("%-8s %-25s %-5s %-10s\n", "ID", "Name", "Age", "Course");
    printf("-------------------------------------------------\n");

    for(i = 0; i < count; i++) {
        printf("%-8d %-25s %-5d %-10s\n",
            list[i].id, list[i].name, list[i].age, list[i].course);
    }

    printf("-------------------------------------------------\n");
    printf("Total students: %d\n", count);
}

void searchStudent()
{
    int id, index;

    printf("\n--- Search Student ---\n");
    printf("Enter Student ID to search: ");
    scanf("%d", &id);

    index = findStudent(id);

    if(index == -1) {
        printf("Student not found.\n");
        return;
    }

    printf("\nStudent Found!\n");
    printf("Name: %s\n", list[index].name);
    printf("Age: %d\n", list[index].age);
    printf("Course: %s\n", list[index].course);
}

void gradeCalculator()
{
    int id, index;
    float average;

    printf("\n--- Grade Calculator ---\n");
    printf("Enter Student ID: ");
    scanf("%d", &id);

    index = findStudent(id);

    if(index == -1) {
        printf("Student not found.\n");
        return;
    }

    printf("Enter Prelim Grade: ");
    scanf("%f", &list[index].prelim);
    printf("Enter Midterm Grade: ");
    scanf("%f", &list[index].midterm);
    printf("Enter Final Grade: ");
    scanf("%f", &list[index].final);

    average = (list[index].prelim + list[index].midterm + list[index].final) / 3;

    printf("\nAverage: %.2f\n", average);

    if(average >= 75) {
        printf("Status: PASSED\n");
    }
    else {
        printf("Status: FAILED\n");
    }
}

void attendanceChecker()
{
    int id, index;
    float percent;

    printf("\n--- Attendance Checker ---\n");
    printf("Enter Student ID: ");
    scanf("%d", &id);

    index = findStudent(id);

    if(index == -1) {
        printf("Student not found.\n");
        return;
    }

    printf("Enter total class days: ");
    scanf("%d", &list[index].totaldays);
    printf("Enter days present: ");
    scanf("%d", &list[index].present);

    if(list[index].totaldays == 0) {
        printf("Total days cannot be zero.\n");
        return;
    }

    percent = (float)list[index].present / list[index].totaldays * 100;

    printf("\nAttendance: %d/%d\n", list[index].present, list[index].totaldays);
    printf("Percentage: %.2f%%\n", percent);

    if(percent >= 80) {
        printf("Status: GOOD\n");
    }
    else if(percent >= 75) {
        printf("Status: WARNING\n");
    }
    else {
        printf("Status: CRITICAL\n");
    }
}
