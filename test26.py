import random

game_level = random.randint(1, 40)

enemies_easy = ["Kingkong", "Tiger", "Lion"]
enemies_medium = ["Skeleton", "Zombie", "Alien"]
enemies_hard = ["T-rex", "Godzilla"]

def create_enemy():
    if game_level < 5:
        enemy_level = "easy"
        new_enemy = random.choice(enemies_easy)
    elif game_level <= 20:
        enemy_level = "medium"
        new_enemy = random.choice(enemies_medium)
    else:
        enemy_level = "hard"
        new_enemy = random.choice(enemies_hard)

    print(f"Enemy spawned: {new_enemy}")
    print(f"Enemy difficulty: {enemy_level}")
    
    return enemy_level, new_enemy  # ⬅️ Kembalikan hasilnya

def pick_hero(enemy_level):
    my_hero_newbie = ["Saibaman", "Suparman", "Fitman"]
    my_hero_pro = ["Spiderman", "Captain America", "Hulk"]
    my_hero_advance = ["Thor", "Scarlet Witch", "Deadpool"]
    my_hero_expert = ["Captain Marvel", "Iron Man"]

    if enemy_level == "easy":
        hero = random.choice(my_hero_newbie)
    elif enemy_level == "medium":
        hero = random.choice(my_hero_pro)
    elif enemy_level == "hard":
        hero = random.choice(my_hero_advance + my_hero_expert)
    

    print(f"Your hero: {hero}")
    return hero

# 🔁 Jalankan semuanya
enemy_level, enemy_name = create_enemy()    # ambil data dari create_enemy
pick_hero(enemy_level)                      # kirim ke pick_hero

