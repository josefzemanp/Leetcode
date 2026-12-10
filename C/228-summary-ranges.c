/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
char** summaryRanges(int* nums, int numsSize, int* returnSize) {
    char** res = (char**)malloc(numsSize * sizeof(*res));
    size_t size = 0;

    int *first = nums;
    int *last = nums;
    for(int i = 0; i < numsSize; i++){

        if(i != numsSize - 1 && (long long)nums[i+1] - (long long)nums[i] == 1){
            last = nums + i + 1;
            continue;
        }

        int isAlone = *first == *last;
        int len = isAlone ?
            snprintf(NULL, 0, "%d", *first) :
            snprintf(NULL, 0, "%d->%d", *first, *last);

        char* rec = malloc(len + 1);

        if(isAlone)
            snprintf(rec, len + 1, "%d", *first);
        else
            snprintf(rec, len + 1, "%d->%d", *first, *last);

        res[size] = rec;
        
        last = nums + i + 1;
        first = nums + i + 1;
        size++;
    }

    *returnSize = size;
    return res;
}
