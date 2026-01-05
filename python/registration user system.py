def user_data():
    name = input("Enter your name: ").strip()
    age_raw = input("Enter your age: ").strip()
    food = input("Enter your favorite food: ").strip()
    missing = []
    
    if not name:
        missing.append("Name")
    if not age_raw:
        missing.append("Age")
    if not food:
        missing.append("Food")
    if missing:
        print(f"Error! the following is missing: {', '.join(missing)}   ")
        return False
    
    age = int(age_raw)
    print(f"success! Hello {name}, your age is {age_raw}, your favorite food is {food}.") #f as a "Fill-in-the-Blanks" tool. It tells Python: 
    return True                                                                  #"Look inside this string for curly braces {} and replace them with the actual values of my variables."
    
def ask_user(question):
    while True:
        answer = input(f"{question} (y/n): ").lower().strip() #lower turn all caps to small letter #strip will remove the spaces
        
        if answer == 'y':
            print("okay")
            return True
        elif answer == 'n':
            print("you cancelled")
            return False
        else:
            print("please put y or n")
            
if user_data():
    ask_user("Is this correct?")    