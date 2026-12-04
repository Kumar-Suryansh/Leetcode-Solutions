int maxSum(int* nums, int numsSize, int k) {
    long long MOD = 1000000007;
    long long ans = 0;
    int bits[30] = {0};

    for (int i = 0; i < numsSize; i++) {
        for (int b = 0; b < 30; b++) {
            if (nums[i] & (1 << b)) {
                bits[b]++;
            }
        }
    }

    for (int i = 0; i < k; i++) {
        long long num = 0;

        for (int b = 0; b < 30; b++) {
            if (bits[b] > 0) {
                num |= (1LL << b);
                bits[b]--;
            }
        }

        ans = (ans + num * num) % MOD;
    }

    return ans;
}