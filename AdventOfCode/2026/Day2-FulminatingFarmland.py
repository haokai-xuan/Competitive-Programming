program = input()

positions = {
    "r": 1,
    "o": 2,
    "y": 3,
    "g": 4,
    "b": 5,
    "v": 6,
}
curr = "r"

dist = 0

for next in program:
    if positions[next] > positions[curr]:
        dist += positions[next] - positions[curr]
    else:
        dist += positions[next] - positions[curr] + 6
    curr = next

print(dist)