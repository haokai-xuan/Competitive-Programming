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

new_program = ""
r_count = program.count("r")
for l in program:
    if l == "r":
        continue
    new_program += l

new_program = "".join(sorted(new_program, key=lambda c: positions[c], reverse=True))
new_program = ("r" * r_count) + new_program

dist = 0

for next in new_program:
    if positions[next] > positions[curr]:
        dist += positions[next] - positions[curr]
    else:
        dist += positions[next] - positions[curr] + 6
    curr = next

print(dist)