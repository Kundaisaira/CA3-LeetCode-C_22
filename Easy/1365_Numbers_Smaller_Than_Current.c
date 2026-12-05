int* smallerNumbersThanCurrent(int* nums, int numsSize, int* returnSize) {
    int* res = malloc(numsSize * sizeof(int));
    *returnSize = numsSize;
    for(int i = 0; i < numsSize; i++) {
        int count = 0;
        for(int j = 0; j < numsSize; j++) {
            if(nums[j] < nums[i]) {
                count++;
            }
        }
        res[i] = count;
    }
    return res;
}
