tree = {}

def insert(x):
    if not tree:
        tree[x] = [None, None]
        return

    curr = next(iter(tree))
    while True:
        i = 0 if x < curr else 1
        if tree[curr][i] is None:
            tree[curr][i] = x
            tree[x] = [None, None]
            break
        curr = tree[curr][i]

insert(50)
insert(30)
insert(70)
insert(20)

print(tree)