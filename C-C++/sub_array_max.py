def max_sum_subarrays(A):
    n = len(A)
    MOD = 10**9 + 7

    # Compute the prefix sums of the array A
    pre = [0] * (n+1)
    for i in range(1, n+1):
        pre[i] = pre[i-1] + A[i-1]

    # Compute the maximum sum of all the elements in a subarray between indices 1 and i
    max_pre = [0] * (n+1)
    for i in range(1, n+1):
        max_pre[i] = max(max_pre[i-1], pre[i])

    # Compute the maximum sum of all the elements in a subarray between indices j and n
    max_suf = [0] * (n+1)
    for i in range(n-1, -1, -1):
        max_suf[i] = max(max_suf[i+1], pre[n] - pre[i])

    # Compute the maximum sum of all the elements in a subarray between indices i and j
    max_sum = [[0] * (n+1) for _ in range(n+1)]
    for i in range(1, n+1):
        for j in range(i, n+1):
            k = max_pre.index(max_pre[j] - max_suf[i-1])
            l = max_pre.index(max_pre[i-1] - max_suf[j])
            max_sum[i][j] = max(pre[i:k+1]) - pre[k] + max(pre[j:l+1]) - pre[l]

    # Compute the maximum sum of all the elements in two subarrays h and 12
    dp = [[0] * (n+1) for _ in range(n+1)]
    for i in range(1, n+1):
        for j in range(i, n+1):
            dp[i][j] = max(dp[i-1][j], dp[i][j-1], dp[i-1][j-1] + max_sum[i-1][j-1])

    # Find the maximum sum of all the elements in the three subarrays h, 12, and 13
    max_sum_3 = 0
    for i in range(1, n):
        for j in range(i+1, n+1):
            max_sum_3 = max(max_sum_3, dp[i][j-1] + max(pre[j:n+1]) - pre[j-1])

    # Return the maximum sum modulo 10**9 + 7
    return max_sum_3 % MOD
