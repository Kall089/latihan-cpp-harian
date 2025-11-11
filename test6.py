import random

random_heads_or_tails = random.randint(0, 100)

print(random_heads_or_tails)

if random_heads_or_tails <= 99:
    print("Heads")
else:
    print("Tails")