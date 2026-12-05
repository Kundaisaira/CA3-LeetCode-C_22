int* getConcatenation(int* nums, int numsSize, int* returnSize) {
      int* res = malloc(2 * numsSize * sizeof(int));
    *returnSize = 2 * numsSize;
    for(int i = 0; i < numsSize; i++) {
        res[i] = nums[i];
        res[i + numsSize] = nums[i];
    }
    return res;
}
