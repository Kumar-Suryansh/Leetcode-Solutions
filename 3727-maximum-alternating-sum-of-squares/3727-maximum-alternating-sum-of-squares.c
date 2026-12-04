int cmp(const void *a, const void *b)
{
    int x = *(const int *)a;
    int y = *(const int *)b;

    return (x > y) - (x < y);
}


long long maxAlternatingSum(int* nums, int numsSize) {
     long long squares[100000];
    
    for (int i = 0; i < numsSize; i++)
    {
        squares[i] = 1LL * nums[i] * nums[i];
    }

    qsort(squares, numsSize, sizeof(long long), cmp);

    long long ans = 0;

    for (int i = 0; i < numsSize; i++)
    {
        if (i < numsSize / 2)
            ans -= squares[i];
        else
            ans += squares[i];
    }

    return ans;
    
}