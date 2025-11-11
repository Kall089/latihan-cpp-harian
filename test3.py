while True:
    try:
        age = int(input("How old are you? "))
        break
    except ValueError:
        print("You have typed in a an invalid number. Please try again with a numerical number")

if age > 18:
    print(f"You can drive")
else: 
    print("Sorry you cant drive")