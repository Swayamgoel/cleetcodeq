#include <stdlib.h>

int* productExceptSelf(int* nums, int numsSize, int* returnSize) {
    
    int* answer = malloc(numsSize * sizeof(int));
    *returnSize = numsSize;

    // Prefix products
    int prefix = 1;

    for (int i = 0; i < numsSize; i++) {
        answer[i] = prefix;
        prefix *= nums[i];
    }

    // Suffix products
    int suffix = 1;

    for (int i = numsSize - 1; i >= 0; i--) {
        answer[i] *= suffix;
        suffix *= nums[i];
    }

    return answer;
}