#include <stdio.h>

struct Patient {
    char name[50];
    int age;
    int initial_health;
};

struct DailyReport {
    int day_number;
    int score_change;
};

int calculate_final_health_score(int day_index, struct DailyReport daily_reports[], int total_days, int current_health_score) {
    if(day_index == total_days) {
        return current_health_score;
    }
    int updated_health_score = current_health_score + daily_reports[day_index].score_change;
    return calculate_final_health_score(day_index + 1, daily_reports, total_days, updated_health_score);
}

int main() {
    struct Patient patient;
    printf("Enter patient name: ");
    scanf("%s", patient.name);
    printf("Enter patient age: ");
    scanf("%d", &patient.age);
    printf("Enter initial health score: ");
    scanf("%d", &patient.initial_health);

    int total_days;
    printf("Enter number of days to monitor patient health: ");
    scanf("%d", &total_days);

    struct DailyReport daily_reports[100];
    for(int i = 0; i < total_days; i++) {
        daily_reports[i].day_number = i + 1;
        printf("Enter health score change for day %d: ", i + 1);
        scanf("%d", &daily_reports[i].score_change);
    }

    int final_health_score = calculate_final_health_score(0, daily_reports, total_days, patient.initial_health);
    printf("Final health score of %s after %d days: %d\n", patient.name, total_days, final_health_score);

    return 0;
}
