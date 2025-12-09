#include <stdio.h>
#include <math.h>

struct Building {
    int building_id;
    int initial_height;
    double growth_rate;
};


int building_height(int day, struct Building* building) {
    if(day == 1) {
        return building->initial_height;
    }
    int prev_day = building_height(day - 1, building);
    int current_day = prev_day + (int)floor(prev_day * building->growth_rate);
    return current_day;
}

int main() {
    struct Building my_building;
    my_building.building_id = 101;
    my_building.initial_height = 10;
    my_building.growth_rate = 0.2;

    int total_days;
    printf("Enter number of days to simulate building growth: ");
    scanf("%d", &total_days);

    int height =building_height(total_days, &my_building);
    printf("Height of building after %d days: %d meters\n", total_days, height);

    return 0;
}
