/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* leftRightDifference(int* nums, int numsSize, int* returnSize) {
    int i, j, k, left = 0, right = 0;
    int* arr = malloc(numsSize * sizeof(int));
    for (i = 0; i < numsSize; i++) {
        left = 0, right = 0;
        for (j = 0; j < i; j++) {
            left += nums[j];
        }
        for (k = i + 1; k < numsSize; k++) {
            right += nums[k];
        }
        arr[i] = abs(left - right);
    }
    *returnSize = numsSize;
    return arr;
}