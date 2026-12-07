int* productExceptSelf(int* nums, int numsSize, int* returnSize) {
    int* answer = malloc(numsSize * sizeof(int));

    *returnSize = numsSize;

    int pre = 1;
    for (int i = 0; i < numsSize; i++) {
        answer[i] = pre;
        pre *= nums[i];
    }

    int suff = 1;
    for (int i = numsSize - 1; i >= 0; i--) {
        answer[i] *= suff;
        suff *= nums[i];
    }

    return answer; 
}
