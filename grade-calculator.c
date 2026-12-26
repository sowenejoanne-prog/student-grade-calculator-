
#include <stdio.h>

int main() {
    int marks;

    printf("Enter student marks: ");
    scanf("%d", &marks);

    if (marks >= 70 && marks <= 100) {
        printf("Grade: A\n");
    }
    else if (marks >= 60 && marks < 70) {
        printf("Grade: B\n");
    }
    else if (marks >= 50 && marks < 60) {
        printf("Grade: C\n");
    }
    else if (marks >= 40 && marks < 50) {
        printf("Grade: D\n");
    }
    else if (marks >= 0 && marks < 40) {
        printf("Grade: F\n");
    }
    else {
        printf("Invalid marks!\n");
    }

    return 0;
}
