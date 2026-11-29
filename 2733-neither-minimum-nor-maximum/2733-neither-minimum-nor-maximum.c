int findNonMinOrMax(int* nums, int numsSize) {

    if (numsSize < 3) {
        return -1;
    }

    int min = nums[0], max = nums[0], i;

    for (i = 0; i < numsSize; i++) {
        if (nums[i] < min) {
            min = nums[i];
        }
        if (nums[i] > max) {
            max = nums[i];
        }
    }

    for (i = 0; i < numsSize; i++) {
        if (nums[i] != max && nums[i] != min) {
            return nums[i];
        }
    }

    return -1;
}