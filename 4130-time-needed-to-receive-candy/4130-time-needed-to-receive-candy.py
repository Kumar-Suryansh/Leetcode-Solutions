class Solution(object):
    def candyDistribution(self, numAdults, numChildren):
        """
        :type numAdults: int
        :type numChildren: int
        :rtype: int
        """
        adults=numAdults
        children=numChildren+1
        rounds=min(adults//4, (children-1)//8)
        adults-=rounds*4
        children-=rounds*8

        if children<=8:
            return rounds*5
        capacity = 12-adults

        if children<=capacity:
            return rounds*5
        children-=capacity

        return (rounds+1+(children-1)//12)*5
        