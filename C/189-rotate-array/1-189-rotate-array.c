#include <string.h>

void rotate(int* nums, int numsSize, int k) {
    int* tmp = (int*)malloc(numsSize * sizeof(*tmp));

    for(int i = 0; i < numsSize; i++){
        tmp[(i + k) % numsSize] = nums[i];
    }

    memmove(nums, tmp, numsSize * sizeof(int));
}
