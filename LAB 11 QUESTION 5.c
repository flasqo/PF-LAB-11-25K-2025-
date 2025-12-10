#include <stdio.h>
#include <math.h>

struct File {
    char name[50];
    int size;
    double reduction;
};

int compress(int round_index, int total_rounds, int current_size, struct File file) {
    if(round_index == total_rounds) {
        return current_size;
    }
    int new_size = current_size - (int)ceil(current_size * file.reduction);
    printf("After round %d, size of %s: %d\n", round_index + 1, file.name, new_size);
    return compress(round_index + 1, total_rounds, new_size, file);
}

int main() {
    struct File file;
    printf("Enter file name: ");
    scanf("%s", file.name);
    printf("Enter original file size: ");
    scanf("%d", &file.size);
    printf("Enter reduction rate (0 to 1): ");
    scanf("%lf", &file.reduction);

    int rounds;
    printf("Enter number of compression rounds: ");
    scanf("%d", &rounds);

    int final_size = compress(0, rounds, file.size, file);
    printf("Estimated file size after %d rounds: %d\n", rounds, final_size);

    return 0;
}
