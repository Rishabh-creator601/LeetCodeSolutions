class Solution:
    def reverseWords(self, s: str) -> str:

        reversed_array =  [i for i in s.split(" ")[::-1]  if i !=  ""]

        return " ".join(reversed_array)
      

        
        