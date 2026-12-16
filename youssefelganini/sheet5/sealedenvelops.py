import threading
import sys


def sealedEnvelopes(photos):
   
    n = len(photos)
    memo = [None for _ in range(n+1)]
    
    def solve(i):
        
        
        if i == n:
            return 1
        if memo[i] is not None:
            return memo[i]
            
        ch1 = 0 
        ch2 = 0
        ch3 = 0
        
        if(photos[i] % 2==0):
            ch1 = solve(i+1)
        if(i + 1 < n  and( photos[i] + photos[i+1]) % 2 == 0 and photos[i] <= photos[i+1]):
            ch2 = solve(i+2)
        if(i + 2 < n and (photos[i] + photos[i+1]+ photos[i+2]) % 2 == 0 and photos[i] <= photos[i+1] and photos[i+1] <= photos[i+2] ):
            ch3 = solve(i+3)
        
        memo[i] = (ch1 + ch2 + ch3)% 1000000007
        return memo[i]
        
   
    result = []

    def run():
        result.append( solve(0) % 1000000007)

    sys.setrecursionlimit(300000)
    threading.stack_size(256 * 1024 * 1024)

    t = threading.Thread(target=run)
    t.start()
    t.join()

    return result[0]

