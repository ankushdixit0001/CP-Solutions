int removeDuplicates(int* nums, int numsSize) {
    int j = 1;
        for (int i = 1; i < numsSize; i++) {
            if (j == 1 || nums[i] != nums[j - 2]) {
                nums[j++] = nums[i];
            }
        }
        return j;
}