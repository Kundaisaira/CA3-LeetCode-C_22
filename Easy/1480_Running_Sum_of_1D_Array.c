int* runningSum(int* nums, int numsSize, int* returnSize) {
  int* res = malloc(numsSize * sizeof(int));
    int sum = 0;
    *returnSize = numsSize;
    for(int i = 0; i < numsSize; i++) {
        sum = sum + nums[i];
        res[i] = sum;
    }
    return res;  
}
