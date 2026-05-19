n, a, b, c = map(int, input().split())
# choose L1 as the largest (to minimize outer loop),
# L2 the middle, L3 the smallest (we start with many small pieces)
lengths = sorted([a, b, c], reverse=True)  # descending
L1, L2, L3 = lengths[0], lengths[1], lengths[2]
ans = 0
# loop counts of L1
for i in range(n // L1 + 1):
    rem = n - i * L1
    # start with as many small pieces (L3) as possible
    k = rem // L3
    # reduce k until remainder is divisible by L2 (or k < 0)
    # We will at most decrement k L2 times before residues repeat, so this is bounded.
    # Also break early if ans already can't be beaten (micro optimization).
    while k >= 0:
        rem2 = rem - k * L3
        if rem2 < 0:
            k -= 1
            continue
        if rem2 % L2 == 0:
            j = rem2 // L2
            ans = max(ans, i + j + k)
            break
        # exchange: remove one L3 (small piece) and try again — this is the exchange idea
        k -= 1
print(ans)