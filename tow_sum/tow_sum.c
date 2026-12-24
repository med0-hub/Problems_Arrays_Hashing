
int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    int i = 0;
    int j;
    int *arr;

    arr = malloc(sizeof(int) * 2);
    while (i < numsSize)
    {
        j = i + 1;
        while (j < numsSize)
        {
            if (nums[i] + nums[j] == target)
            {
				printf("%d %d\n", nums[i], nums[j]);
                arr[0] = i;
                arr[1] = j;
				printf("%d %d\n", arr[0], arr[1]);
            }
            j++;
        }
        i++;
    }
    *returnSize = 2;
    return (arr);
}
