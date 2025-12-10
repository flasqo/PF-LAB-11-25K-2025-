#include <stdio.h>

int max_tips(int stop, int total_stops, int tips[]) {
    if(stop >= total_stops) {
        return 0;
    }
    int take = tips[stop] + max_tips(stop + 2, total_stops, tips);
    int skip = max_tips(stop + 1, total_stops, tips);
    return (take > skip) ? take : skip;
}

int main() {
    int stops;
    printf("Enter number of delivery stops: ");
    scanf("%d", &stops);

    int tips[50];
    for(int i = 0; i < stops; i++) {
        printf("Enter tip for stop %d: ", i + 1);
        scanf("%d", &tips[i]);
    }

    int best_tip = max_tips(0, stops, tips);
    printf("Maximum total tip: %d\n", best_tip);

    return 0;
}
