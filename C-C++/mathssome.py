import random
class Solution:
    # @param A : integer
    # @return an integer
    def gcd(a, b):
        if b == 0:
            return a
        return gcd(b, a%b)
        
    def modInv(a, m):
        g = gcd(a, m)
        if g != 1:
            raise ValueError("No Inverse!")
        return pow(a, m-2, m)
        
    def solve(self, A):
        tot_step = 0
        for i in range(1,A+1):
            x = i
            step = 0
            while x!=1:
                div = [j for j in range(1, x+1) if x%j == 0]
                y = random.choice(div)
                x //= y
                step += 1
            tot_step += step
        y_inv = modInv(A, 10**9 + 7)
        res = (tot_step * y_inv) % (10**9 + 7)
        return res