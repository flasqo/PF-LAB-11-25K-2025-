#include <stdio.h>

struct Person {
    char name[50];
    int age;
};

struct Student {
    struct Person person;
    int credits[50];
    int subjects;
    double per_credit;
};

double fee(int subject_index, struct Student student) {
    if(subject_index == student.subjects) {
        return 0;
    }
    double fee_for_subject = student.per_credit * student.credits[subject_index];
    return fee_for_subject + fee(subject_index + 1, student);
}

int main() {
    struct Student student;
    printf("Enter student name: ");
    scanf("%s", student.person.name);
    printf("Enter student age: ");
    scanf("%d", &student.person.age);
    printf("Enter number of subjects: ");
    scanf("%d", &student.subjects);

    for(int i = 0; i < student.subjects; i++) {
        printf("Enter credit hours for subject %d: ", i + 1);
        scanf("%d", &student.credits[i]);
    }

    printf("Enter per credit fee: ");
    scanf("%lf", &student.per_credit);

    double total_fee = fee(0, student);
    printf("Total semester fee for %s: %.2lf\n", student.person.name, total_fee);

    return 0;
}
