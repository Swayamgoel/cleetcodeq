void moveZeroes(int* nums, int numsSize) {
    int j = 0;

    // Put all non-zero elements at the front
    for (int i = 0; i < numsSize; i++) {
        if (nums[i] != 0) {
            nums[j] = nums[i];
            j++;
        }
    }

    // Fill the remaining positions with zero
    while (j < numsSize) {
        nums[j] = 0;
        j++;
    }
}