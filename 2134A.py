t = int(input())
for _ in range(t):
    n, a, b = map(int, input().split())
    print("YES" if max(a, b) <= n - min(a, b) + 1 else "NO")
