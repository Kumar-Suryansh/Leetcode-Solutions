class Solution(object):
    def decryptMessage(self, s):
        """
        :type s: str
        :rtype: str
        """
        res=[]

        for token in s.split():
            word,key=token.rsplit('#',1)
            key=int(key)

            dec=""
            
            for ch in word:
                dec+=chr((ord(ch)-ord('a')-key) %26 + ord('a'))   

            res.append(dec)

        return " ".join(res)