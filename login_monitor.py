correct_password = "cyber123"
failed_attempts = 0
entered_password = input("Enter your password: ")
if entered_password == correct_password:
    print("Login successful! Welcome.")
else:
    print("Incorrect password!")
    if entered_password != correct_password:
        failed_attempts = failed_attempts + 1
print("Failed attempts:", failed_attempts)
if failed_attempts >= 3:
    print("Account locked! Too many failed attempts.")
else:
    print("You still have login attempts remaining.")
    while failed_attempts < 3:
        entered_password = input("Enter password: ")
        if entered_password == correct_password:
            print("Login successful!")
            break
        failed_attempts = failed_attempts + 1
        print("Wrong passord!")
        print("Attempts:", failed_attempts)
        if failed_attempts >= 3:
            print("Account locked!")
            print("=====================")
            print("      LOGIN MONITORING SYSTEM        ")
            print("======================")