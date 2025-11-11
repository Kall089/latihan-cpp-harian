from random import randint

easy_level_turns = 10
hard_level_turns = 5

def check_answer(user_guess, actual_answer, turns):
    if user_guess > actual_answer:
        print("Too High")
        return turns - 1

    elif user_guess < actual_answer:
        print("Too Low")
        return turns - 1

    elif user_guess == actual_answer:
        print(f"You got it! The answer was {actual_answer}")

def set_difficulty():

    level = input("Choose a difficulty. Type 'easy' or 'hard' : ")

    if level == "easy":
        return easy_level_turns

    else:
        return hard_level_turns

def game():
    print("Welcome to the Number Guessing Game!")
    print("I'm thinking of a number between 1 to 100")
    answer = randint(1, 100) 
    print(f"Pssst, the correct asnwer is {answer}")

    turns = set_difficulty()
    
    guess = 0
    while guess != answer:
        print(f"You have {turns} attempts remaining to guess the number")
        guess = int(input("Make a guess : "))
        turns = check_answer(guess, answer, turns)
        if turns == 0:
            print("You're lose")
            break
        elif guess != answer:
            print("Guess Agains.")

game()

