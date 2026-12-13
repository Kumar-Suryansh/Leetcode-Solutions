int dsum(int num)
{
    int sum=0;

    while(num>0)
    {
        sum+=num%10;
        num/=10;
    }
    return sum;
}

long long countPairs(int* nums, int numsSize, int d) {
    long long freq[100]={0},ans=0;

    int gap=(d>1)?d:1;

    for(int j=0;j<numsSize;j++)
    {
        if(j>=gap)
        {
            int sum=dsum(nums[j-gap]);
            freq[sum]++;
        }

        int sum=dsum(nums[j]);
        ans+=freq[sum];
    }
    return ans;
}