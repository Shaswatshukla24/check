#include <stdio.h>

// Define a union for student details
union student {
    char name[50];  
    long MobileNo;
    int DOB;
    long Fees;
    int TotalMarks;
};

int main() {
    int n;
    
    printf("Enter the number of students: ");
    scanf("%d", &n);

    union student s;  // Only one attribute can be stored at a time

    char names[n][50];  
    long MobileNos[n];
    int DOBs[n];
    long Fees[n];
    int TotalMarks[n];

    // Input student details
    for (int i = 0; i < n; i++) {
        printf("\nEnter details of student %d:\n", i + 1);
        
        printf("Enter Name: ");
        scanf(" %[^\n]", names[i]);  

        printf("Enter Mobile No: ");
        scanf("%ld", &MobileNos[i]);

        printf("Enter Year of Birth (DOB): ");
        scanf("%d", &DOBs[i]);

        printf("Enter Fees: ");
        scanf("%ld", &Fees[i]);

        printf("Enter Total Marks: ");
        scanf("%d", &TotalMarks[i]);
    }

    // Display students who meet the criteria
    printf("\nStudents with Fees < 5000 and DOB > 2005:\n");
    for (int i = 0; i < n; i++) {
        if (Fees[i] < 5000 && DOBs[i] > 2005) {
            printf("Name: %s, Total Marks: %d\n", names[i], TotalMarks[i]);
        }
    }

    return 0;
}
