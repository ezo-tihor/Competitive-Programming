T = int(input())
for _ in range(T):
    n = int(input())
    A = list(map(int,input().split()))
    mean = sum(A)/n
    given_sum = mean*2
    hmap = {}
    count = 0
    for i in range(n):
        if A[i] in hmap:
            count += hmap[A[i]]
        if given_sum - A[i] in hmap:
            hmap[given_sum-A[i]] += 1
        else:
            hmap[given_sum-A[i]] = 1

    print(count)
 