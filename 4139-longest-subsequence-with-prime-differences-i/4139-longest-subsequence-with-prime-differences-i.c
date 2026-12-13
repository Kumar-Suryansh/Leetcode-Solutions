int longestGoodSubsequence(int* nums, int numsSize) {
    if (numsSize==0)
        return 0;
    int prime[numsSize];
    int dp[numsSize];

    for(int i=0; i<numsSize;i++)
    {
        prime[i]=1;
    }
    prime[0]=0;

    if(numsSize>1)
        prime[1]=0;
    for(int i=2;i*i<numsSize;i++)
    {
        if(prime[i])
        {
            for(int j=i*i;j<numsSize;j+=i)
            {
                prime[j]=0;
            }
        }
    }
    int ans=1;
    for(int i=0;i<numsSize;i++)
    {
        dp[i]=1;
        for(int j=0;j<i;j++)
        {
            if(prime[i-j])
            {
                if(dp[j]+1> dp[i])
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