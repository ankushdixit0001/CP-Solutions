int searchInsert(int* nums, int numsSize, int target) {
    int n = numsSize;
    for (int i = 0; i < n; i++) {
        if (nums[i] == target) {
            return i;
        } else if (nums[i] != target && nums[i] > target) {
            return i;
        }
    }
    return n;
}