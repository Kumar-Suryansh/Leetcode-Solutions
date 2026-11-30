int sumOfSquares(int* nums, int numsSize) {
    int sum=0,j=1;
    for(int i =0;i<numsSize;i++)
    {
        if(numsSize%j==0)
        {
            sum+=nums[i]*nums[i];
            
        }
        j++;
    }
    return sum;
}