grid = []

while True:
    try:
        row = input()
        grid.append([c for c in row])
    except EOFError:
        break

count = 0
R = len(grid)
C = len(grid[0])

for r in range(R):
    for c in range(C):
        if grid[r][c] != "#":
            continue

        for d in range(1, min(R - r, C - c)):
            if (grid[r][c + d] == "#" and
                grid[r + d][c] == "#" and
                grid[r + d][c + d] == "#"):
                count += 1

print(count)