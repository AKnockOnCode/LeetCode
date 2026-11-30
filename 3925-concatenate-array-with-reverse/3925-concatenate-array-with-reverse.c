/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* concatWithReverse(int* nums, int numsSize, int* returnSize) {
    int *arr = malloc(numsSize * 2 * sizeof(int));
    for (int i = 0; i < numsSize; i++){
        arr[i] = nums[i];
        arr[i + numsSize] = nums[numsSize - i - 1];
    }
    *returnSize = 2 * numsSize;
    return arr;
}