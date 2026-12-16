import getpass
print("==========")
print("    PASSWORD STRENGTH CHECKER")
print("==========")
#password = input("Enter your password: ")
password = getpass.getpass("Enter password privately: ")
print("Password received successfully!")
length = len(password)
print("Password length:", length)
weak_passwords = [
    "123456",
    "password",
    "123456789",
    "qwerty",
    "password123",
    "admin",
    "letmein",
]
if password.lower() in weak_passwords:
    print("Result: VERY WEAK - Common password detected!")
    print("Advice: Avoid common passwords. Choose a long, unique passphrase.")
elif length < 15:
    print("Result: WEAK - Password is too short.")
    print("Advice: Increase your password length.")
else:
    print("Result: PASSES BASIC CHECKS.")
    print("Tip: Use a unique password for every account.")