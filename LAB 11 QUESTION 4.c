#include <stdio.h>
#include <stdlib.h>
#include <time.h>

struct Weather {
    char city[50];
    double base_temperature;
    double cooling;
};

double temperature(int day_index, int total_days, double previous_temperature, struct Weather weather) {
    if(day_index == total_days) {
        return previous_temperature;
    }
    double random_variation = (rand() % 5) - 2; 
    double new_temperature = previous_temperature + random_variation - weather.cooling;
    printf("Day %d temperature in %s: %.2lf\n", day_index + 1, weather.city, new_temperature);
    return temperature(day_index + 1, total_days, new_temperature, weather);
}

int main() {
    srand(time(0));

    struct Weather weather;
    printf("Enter city name: ");
    scanf("%s", weather.city);
    printf("Enter base temperature: ");
    scanf("%lf", &weather.base_temperature);
    printf("Enter cooling factor: ");
    scanf("%lf", &weather.cooling);

    int total_days;
    printf("Enter number of days to predict: ");
    scanf("%d", &total_days);

    double final_temperature = temperature(0, total_days, weather.base_temperature, weather);
    printf("Final predicted temperature after %d days: %.2lf\n", total_days, final_temperature);

    return 0;
}
