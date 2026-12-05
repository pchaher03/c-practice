/**
 * 1. Two Sum
 */

#include <stdio.h>
#include <stdlib.h>

int *twoSum(int *nums, int numsSize, int target, int *returnSize)
{
	while (*nums) {
		printf("%d\n", *nums);
		nums++;
	}

	return returnSize;
}

int main()
{
	int nums[3] = {1, 2, 3};
	int nums_size = 3;
	int target = 5;
	int return_size = 2;

	int *ans = twoSum(nums, nums_size, target, &return_size);

	return 0;
}
