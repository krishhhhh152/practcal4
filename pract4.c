def fun(a, con, i, mid, j):
    ls = float('-inf')
    l = 0
    li = mid
    for x in range(mid, i-1, -1):
        l += a[x]
        if l > ls:
            ls = l
            li = x

    rs = float('-inf')
    r = 0
    ri = mid + 1
    for x in range(mid + 1, j + 1):
        r += a[x]
        if r > rs:
            rs = r
            ri = x

    if rs == con:
        for y in range(mid + 1, ri + 1):
            print(f"Sum : {a[y]}", end=" ")
        print()
    if ls == con:
        for y in range(li, mid + 1):
            print(f"Sum : {a[y]}", end=" ")
        print()
    if (rs + ls) == con:
        for y in range(li, ri + 1):
            print(f"Sum : {a[y]}", end=" ")
        print()

    return rs + ls

def fun(a, con, i, j):
    if i == j:
        return a[i]
    mid = i + (j - i) // 2
    n = fun(a, con, i, mid)
    m = fun(a, con, mid + 1, j)
    l = funn(a, con, i, mid, j)
    return max(n, m, l)

if __name__ == "__main__":
    a = [2, 1, 3, 4]
    print("The max sum is :", fun(a, 4, 0, len(a) - 1))
