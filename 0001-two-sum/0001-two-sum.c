#define SIZE 20011

int hash(int x) {
    return (unsigned int)x % SIZE;
}

int* twoSum(int* nums, int n, int target, int* returnSize) {
    *returnSize = 0;

    int *r = malloc(2 * sizeof(int));

    int *head = malloc(SIZE * sizeof(int));
    int *keys = malloc(n * sizeof(int));
    int *indices = malloc(n * sizeof(int));
    int *next = malloc(n * sizeof(int));

    for(int i = 0; i < SIZE; i++)
        head[i] = -1;

    int count = 0;

    for(int i = 0; i < n; i++) {
        int complement = target - nums[i];
        int h = hash(complement);

        // Search for complement
        for(int p = head[h]; p != -1; p = next[p]) {
            if(keys[p] == complement) {
                r[0] = indices[p];
                r[1] = i;
                *returnSize = 2;

                free(head);
                free(keys);
                free(indices);
                free(next);

                return r;
            }
        }

        // Insert current number into hash table
        h = hash(nums[i]);

        keys[count] = nums[i];
        indices[count] = i;
        next[count] = head[h];
        head[h] = count;

        count++;
    }

    free(head);
    free(keys);
    free(indices);
    free(next);
    free(r);

    return r;
}
