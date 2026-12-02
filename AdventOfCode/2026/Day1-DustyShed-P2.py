from collections import defaultdict

mp = defaultdict(int)

while True:
    try:
        num = int(input())
        mp[num] -= 1
    except EOFError:
        break

# counts
first = float("-inf")
second = float("-inf")
third = float("-inf")

# values
first_val = None
second_val = None
third_val = None

for k, f in mp.items():
    if f >= first:
        third = second
        third_val = second_val
        second = first
        second_val = first_val
        first = f
        first_val = k
    elif f >= second:
        third = second
        third_val = second_val
        second = f
        second_val = k
    elif f >= third:
        third = f
        third_val = k

print(first_val * second_val * third_val)
