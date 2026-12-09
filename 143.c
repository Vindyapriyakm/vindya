#include <stdio.h>  // Includes standard input/output functions

// Defines a structure named Student
typedef struct {
    int rollNo;       // Stores student roll number
    char name[50];    // Stores student name
    float marks;      // Stores student marks
} Student;

// Function to write student records into a file
void writeRecords(const char *filename) {

    FILE *fp = fopen(filename, "w");
    // Opens the file in write mode

    if (fp == NULL) {
        // Checks whether file opening failed
        printf("Error opening file for writing.\n");
        return;
    }

    // Initializes an array of student records
    Student students[] = {
        {101, "Anil", 85.5},
        {102, "Bhavana", 91.0},
        {103, "Charan", 78.5}
    };

    // Calculates the number of students
    int n = sizeof(students) / sizeof(students[0]);

    // Writes each student record into the file
    for (int i = 0; i < n; i++) {
        fprintf(fp, "%d %s %.2f\n",
                students[i].rollNo,
                students[i].name,
                students[i].marks);
    }

    fclose(fp); // Closes the file
}

// Function to read student records from a file
void readRecords(const char *filename) {

    FILE *fp = fopen(filename, "r");
    // Opens the file in read mode

    if (fp == NULL) {
        // Checks whether file opening failed
        printf("Error opening file for reading.\n");
        return;
    }

    Student student; // Declares a student variable

    printf("Student Records:\n");

    // Reads records until the end of the file
    while (fscanf(fp, "%d %49s %f",
                  &student.rollNo,
                  student.name,
                  &student.marks) == 3) {

        // Displays the student details
        printf("Roll No: %d, Name: %s, Marks: %.2f\n",
               student.rollNo,
               student.name,
               student.marks);
    }

    fclose(fp); // Closes the file
}

// Main function: Program execution starts here
int main(void) {

    const char *filename = "students.txt";
    // Declares the file name

    writeRecords(filename);
    // Calls function to write records

    readRecords(filename);
    // Calls function to read records

    return 0; // Ends the program successfully
}