int findNonMinOrMax(int* nums, int numsSize) {
    int min = 100, max = 1, i;
    for (i = 0; i < numsSize; i++){
        if (nums[i] < min){
            min = nums[i];
        }
        if (nums[i] > max){
            max = nums[i];
        }
    }
    for (i = 0; i < numsSize; i++){
        if (nums[i] != max && nums[i] != min){
            return nums[i];
        }
    }
    return -1;
}