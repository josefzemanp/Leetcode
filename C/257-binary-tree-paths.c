/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */

void collectPaths(struct TreeNode* node, char* path, int pathLength, char** result, int* returnSize){
    if(node == NULL) return;
    int prevLength = pathLength;

    pathLength += snprintf(path + pathLength, 600 - pathLength, pathLength == 0 ? "%d" : "->%d", node->val);

    if(node->left == NULL && node->right == NULL){
        result[*returnSize] = malloc(pathLength+1);
        memcpy(result[*returnSize], path, pathLength+1);
        (*returnSize)++;
    } else {
        collectPaths(node->left, path, pathLength, result, returnSize);
        collectPaths(node->right, path, pathLength, result, returnSize);
    }

    path[prevLength] = '\0';
    
}

char** binaryTreePaths(struct TreeNode* root, int* returnSize) {
    char** paths = (char**)malloc(100 * sizeof(*paths));
    char* path = (char*)malloc(100 * sizeof(*path));
    *returnSize = 0;

    collectPaths(root, path, 0, paths, returnSize);

    return paths;
}
