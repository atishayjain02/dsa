def optimal_bst(keys , freq):
    n = len(keys)
    cost = [[0 for _ in range(n) ] for _ in range(n)]
    for i in range(n):
        cost[i][i]=freq[i]

    for L in range (2 , n+1):
        for i in range(n-L+1):
            j=i+L-1
            cost[i][j]=float('inf')
        
            freq_sum = sum(freq[i:j+1])

            for r in range(i , j+1):
                left = cost[i][r - 1] if r > i else 0
                right = cost[r + 1][j] if r < j else 0
                total = left + right + freq_sum

                # Choose minimum cost
                if total < cost[i][j]:
                    cost[i][j] = total

    return cost[0][n - 1]
keys = [10, 12, 30]
freq=[20 , 30 , 40]
print(optimal_bst(keys , freq))

