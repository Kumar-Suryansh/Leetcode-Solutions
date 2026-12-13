int longestGoodSubsequence(int* nums, int numsSize) {
    int min=nums[0];
    int max=nums[0];

    for(int i=0;i<numsSize;i++)
    {
        if(nums[i]<min)
            min=nums[i];
        if(nums[i]>max)
            max=nums[i];
    }

    int limit=max-min;

    char *prime=malloc((limit+1)*sizeof(char));

    memset(prime,1,limit+1);

    prime[0]=0;

    if(limit>=1)
        prime[1]=0;

    for(int i=2;i*i<=limit;i++)
    {
        if(prime[i])
        {
            for(int j=i*i;j<=limit;j+=i)
            {
                prime[j]=0;
            }
        }
    }
    int dp[numsSize];
    int ans=1;

    for(int i=0;i<numsSize;i++)
    {
        dp[i]=1;

        for(int j=0;j<i;j++)
        {
            int diff=abs(nums[i]-nums[j]);

            if(prime[diff])
            {
                if(dp[j]+1>dp[i])
                {
                    dp[i]=dp[j]+1;
                }
            }
        }
        if(dp[i]>ans)
            ans=dp[i];
    }
    return ans;
}