import random

# Случайное число от 1 до 100
number = random.randint(1, 100)
print(f"Случайное число: {number}")

# Случайный выбор из списка
names = ["Анна", "Борис", "Вера", "Глеб"]
print(f"Случайное имя: {random.choice(names)}")

# Генератор пароля
chars = "abcdefghijklmnopqrstuvwxyz0123456789"
password = "".join(random.choice(chars) for _ in range(8))
print(f"Пароль: {password}")
