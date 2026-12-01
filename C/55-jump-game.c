bool canJump(int* nums, int numsSize) {
    int maxReach = 0;

    for(int i = 0; i < numsSize; i++){
        if (i > maxReach) return 0;

        if(i + nums[i] > maxReach) maxReach = i + nums[i];

        if(maxReach >= numsSize-1) return 1;
    }

    return 0;
}
