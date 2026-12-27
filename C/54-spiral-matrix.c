/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* spiralOrder(int** matrix, int matrixSize, int* matrixColSize, int* returnSize) {
    int top = 0;
    int left = 0;
    int right = *matrixColSize - 1;
    int bottom = matrixSize - 1;

    int* result = (int*)malloc(matrixSize * *matrixColSize * sizeof(*result));

    *returnSize = matrixSize * *matrixColSize;

    int resultSize = 0;

    while(top <= bottom && left <= right){
        for(int i = left; i<=right; i++){
            result[resultSize] = matrix[top][i];
            resultSize++;
        }
        top++;
        for(int i = top; i <= bottom; i++){
            result[resultSize] = matrix[i][right];
            resultSize++;
        }
        right--;
        if(top<=bottom){
            for(int i = right; i >= left; i--){
                result[resultSize] = matrix[bottom][i];
                resultSize++;
            }
            bottom--;
        }
        if(left<=right){
            for(int i = bottom; i >= top; i--){
                result[resultSize] = matrix[i][left];
                resultSize++;
            }
            left++;
        }
    }

    return result;

}
