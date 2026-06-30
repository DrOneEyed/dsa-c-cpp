def min_tax(A, B, C, D):
    MOD = 10**9 + 7

    # Create an adjacency list representation of the graph
    graph = [[] for _ in range(A)]
    for i in range(len(B)):
        u, v = B[i]
        graph[u-1].append(v-1)
        graph[v-1].append(u-1)

    # Compute the minimum tax for each city assuming that it is not part of a half-tax pair
    dp = [[0, 0] for _ in range(A)]
    for i in range(A):
        dp[i][1] = D[i]

    for u in range(A):
        for v in graph[u]:
            if v > u:
                for k in range(2):
                    dp[u][k] += min(dp[v][1-k], dp[v][k])

    # Compute the minimum tax for each city assuming that it is part of a half-tax pair
    dp_half = [0] * A
    for u in range(A):
        dp_half[u] = D[u] // 2
        for v in graph[u]:
            if v > u:
                dp_half[u] += min(dp[v][1], dp[v][0])

    # Compute the minimum total tax for all the trips
    total_tax = 0
    for i in range(C):
        u, v = map(int, input().split())
        if dp[u-1][0] + dp[v-1][0] > dp_half[u-1] + dp_half[v-1]:
            total_tax += dp_half[u-1] + dp_half[v-1]
        else:
            total_tax += dp[u-1][0] + dp[v-1][0]
        total_tax %= MOD

    return total_tax

# Example usage:
A = 4
B = [(1, 2), (2, 3), (3, 4)]
C = 2
D = [10, 20, 30, 40]
print(min_tax(A, B, C, D))  # Expected output: 50
