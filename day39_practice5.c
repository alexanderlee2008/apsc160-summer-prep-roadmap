#include <stdio.h>

int modify(int arr[], int n) {
    int total = 0;
    for (int i = 0; i < n; i++) {
        arr[i] = arr[i] * 2;
        total += arr[i];
    }
    return total;
}

int main(void) {
    int nums[4] = {1, 2, 3, 4};
    int result = modify(nums, 4);

    printf("result = %d, nums[2] = %d\n", result, nums[2]);
    return 0;
}
