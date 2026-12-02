/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* finalPrices(int* prices, int pricesSize, int* returnSize) {
    int *arr = malloc (pricesSize * sizeof(int));
    int found = 0;
    for (int i = 0; i < pricesSize; i++){
        found = 0;
        for (int j = i + 1; j < pricesSize; j++){
            if (prices[j] <= prices[i]){
                arr[i] = prices[i] - prices[j];
                found = 1;
                break;
            }
        }
        if (!found){
            arr[i] = prices[i];
        }
    }
    *returnSize = pricesSize;
    return arr;
}