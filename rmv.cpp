int removeDuplicates(vector<int>& nums) {
    int j = 0;

    for (int i = 1; i < nums.size(); i++) {
        if (nums[i] != nums[j]) {
            j++;
            nums[j] = nums[i];
        }
    }

    return nums.empty() ? 0 : j + 1;
}