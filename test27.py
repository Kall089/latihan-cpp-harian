enemies = 1

def increase_enemies():
    enemies = 1
    enemies += 1
    print(f"enemies inside function: {enemies}")

increase_enemies()
print(f"enemies outside function: {enemies}")

