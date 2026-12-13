#include <stdio.h>
#include <stdlib.h>

int compare_ints(const void *a, const void *b) {
    int int_a = *(const int *)a;
    int int_b = *(const int *)b;
    return (int_a > int_b) - (int_a < int_b);
}

int main(int argc, char *argv[]) {
    if (argc < 2) {
        return 1;
    }

    int n = argc - 1;
    int *nums = malloc(n * sizeof(int));
    if (nums == NULL) {
        return 1;
    }
    for (int i = 0; i < n; i++) {
        nums[i] = atoi(argv[i + 1]);
    }

    qsort(nums, n, sizeof(int), compare_ints);
    long long total = 0;
    int mode = nums[0];
    int count = 0;
    int best = 0;

    for (int i = 0; i < n; i++) {
        total += nums[i];
        if (i == 0 || nums[i] != nums[i - 1]) {
            count = 0;
        }
        count++;
        if (count > best) {
            best = count;
            mode = nums[i];
        }
    }

    double mean = (double)total / n;
    double median = ((double)nums[(n - 1) / 2] + nums[n / 2]) / 2;

    printf("Mean: %.2f\n", mean);
    printf("Median: %.2f\n", median);
    printf("Mode: %d\n", mode);

    free(nums);
    return 0;
}
