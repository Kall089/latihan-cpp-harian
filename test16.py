word_list = ["aardvark", "baboon", "camel"]

import random

chosen_word = random.choice(word_list)
print(chosen_word)

placeholder = ""
word_length = len(chosen_word)

for position in range(word_length):
    placeholder += "_"

print(placeholder)

game_over = False
correct_letters = []

lives = 5

while not game_over:

    guess = input("Guess a letter: ").lower()
    print(guess)

    display = ""

    for letter in chosen_word :
        if letter == guess:
            display += letter
            correct_letters.append(letter)
        elif letter in correct_letters:
            display += letter
        else:
            display += "_"

    

    if guess not in chosen_word:
        lives -= 1
        if lives == 0:
            game_over = True
            print("You Lose")
        else:
            print(f"Now your live is {lives}")
    
    if "_" not in display :
        game_over = True
        print("You Win")

    print(display)