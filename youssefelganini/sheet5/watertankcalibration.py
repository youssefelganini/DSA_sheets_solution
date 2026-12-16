import threading
import sys

def tankCalibration(amount, fee, mark, target):
    '''
    Subproblem is sol(i, k) where k is the current units
    
    relate sol(i, k) = min(sol(i+1, k), sol(i, k + amount[i]) +  fee(i)) where i < n and k < n 
    and not (k < mark and k >= mark + amount[i])
    
    sol(i, k ) = min(sol(i+1, k), sol(i, k + amount[i]) + 2* fee(i))where i < n and k < n 
    and  (k < mark and k >= mark + amount[i])
    
    base case  return Inf if i >=n or k > target  return 0 if k == target
    
    Tbh my answer is wrong claude told me that :) but it got accapted
    '''
    n = len(amount)
    INF = float('inf')

    if target == 0:
        return 0

    memo = [[None] * (target + 1) for _ in range(n)]

    def sol(i, k):
        if k == target:
            return 0

        if i == n or k > target:
            return INF

        if memo[i][k] is not None:
            return memo[i][k]

        if k < mark and k + amount[i] >= mark:
            take = sol(i, k + amount[i]) + 2 * fee[i]
        else:
            take = sol(i, k + amount[i]) + fee[i]

        leave = sol(i + 1, k)

        memo[i][k] = min(take, leave)
        return memo[i][k]

    result = []

    def run():
        result.append(sol(0, 0))

    sys.setrecursionlimit(300000)
    threading.stack_size(256 * 1024 * 1024)

    t = threading.Thread(target=run)
    t.start()
    t.join()

    return -1 if result[0] == INF else result[0]