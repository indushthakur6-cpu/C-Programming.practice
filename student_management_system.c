#include <stdio.h>

// STUDENT REGISTRATION //
struct address_student {
    char city[50];
    char state[100];
};

struct personal_info_student {
    char name[50];
    int age;
    char gender[50];
    char DOB[11]; /* Date of birth, in DD/MM/YYYY format */
};

struct student_info {
    int student_id;
    char email[50];
    int phone_number;

    struct address_student a;
    struct personal_info_student b;
};

int main() {
    struct student_info s[2] = {
        {1234, "abc@gmail.com", 987654321,{"Shimla", "Himachal Pradesh"},{"Rajveer", 21, "Male", "19/04/2006"}},
        {4321, "cba@gmail.com", 576849272,{"Una", "Uttar Pradesh"},{"Rani", 21, "Female", "26/09/2006"}}
    };

        for (int i = 0; i < 2; i++) {
        printf("\nStudent %d\n", i + 1);

        printf("Student ID: %d\n", s[i].student_id);
        printf("Email: %s\n", s[i].email);
        printf("Phone number: %d\n", s[i].phone_number);
        printf("City: %s\n", s[i].a.city);
        printf("State: %s\n", s[i].a.state);
        printf("Name: %s\n", s[i].b.name);
        printf("Age: %d\n", s[i].b.age);
        printf("Gender: %s\n", s[i].b.gender);
        printf("DOB: %s\n", s[i].b.DOB);
    }

//ATTENDANCE MANAGEMENT
    int i, p = 0;  //p = present
    char mark;

    for (i = 1; i <= 2; i++) {
        printf("\n Attendance\n");
        printf("Roll %d (P/A): ", i);
        scanf(" %c", &mark);
        if (mark == 'P' || mark == 'p')
            p++;
    }

    printf("Present: %d\n", p);
    printf("Absent: %d\n", 2 - p);
    
//MARKS AND RESULT
    
    float english, hindi, maths, science, computer;
    float total, percentage;

    for (int student = 1; student <= 2; student++) {
        printf("\n--- Student %d ---\n", student);

        printf("Enter marks in English: ");
        scanf("%f", &english);

        printf("Enter marks in Hindi: ");
        scanf("%f", &hindi);

        printf("Enter marks in Maths: ");
        scanf("%f", &maths);

        printf("Enter marks in Science: ");
        scanf("%f", &science);

        printf("Enter marks in Computer: ");
        scanf("%f", &computer);

        total = english + hindi + maths + science + computer;
        percentage = (total / 500) * 100;

        printf("Total = %.1f out of 500\n", total);
        printf("Percentage = %.1f%%\n", percentage);
    }
    return 0;
}