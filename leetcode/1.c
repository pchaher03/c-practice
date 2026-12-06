/**
 * 1. Two Sum
 */

#include <stdio.h>
#include <stdlib.h>

int *twoSum(int *nums, int numsSize, int target, int *returnSize)
{
	int *response = (int *)malloc(2 * sizeof(int));

	*returnSize = 2;

	for (int i = 0; i < numsSize; i++) {
		for (int j = 0; j < numsSize; j++) {
			if (nums[i] + nums[j] == target && i != j) {
				response[0] = i;
				response[1] = j;
				return response;
			}
		}
	}

	*returnSize = 0;

	return NULL;
}

int main()
{
	int nums[3] = {1, 2, 3};
	int nums_size = 3;
	int target = 5;
	int return_size = 0;

	// ans needs to be a pointer
	int *ans = twoSum(nums, nums_size, target, &return_size);

	if (ans != NULL && return_size == 2) {
		printf("Array: ");
		for (int i = 0; i < nums_size; i++) {
			printf("%d ", nums[i]);
		}
		printf("\nIndexes: [%d, %d]\n", ans[0], ans[1]);
	} else {
		printf("Error: no 2 elements in array can sum target\n");
	}

	free(ans);

	return 0;
}
