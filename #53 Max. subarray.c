int maxSubArray(int* nums, int numsSize) {
    int best = nums[0], curr = nums[0];
    for (int i = 1; i < numsSize; i++) {
        curr = (curr > 0) ? curr + nums[i] : nums[i];
        if (curr > best) best = curr;
    }
    return best;
}