

#include <iostream>
#include <string>
#include <random>
#include <limits>
#include <algorithm>

// Функция для получения корректной длины пароля
int getPasswordLength() {
    int length;

    while (true) {
        std::cout << "Введите длину пароля (от 6 до 20 символов): ";

        // Проверяем корректность ввода
        if (!(std::cin >> length)) {
            std::cout << "Ошибка! Пожалуйста, введите целое число." << std::endl;
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }

        // Проверяем диапазон
        if (length < 6 || length > 20) {
            std::cout << "Ошибка! Длина должна быть от 6 до 20 символов." << std::endl;
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }

        break;
    }

    return length;
}

// Функция генерации пароля
std::string generatePassword(int length) {
    const std::string lowercase = "abcdefghijklmnopqrstuvwxyz";
    const std::string uppercase = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    const std::string digits = "0123456789";
    const std::string allChars = lowercase + uppercase + digits;

    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dist(0, allChars.length() - 1);

    std::string password;

    // Гарантируем наличие разных типов символов
    password += lowercase[dist(gen) % lowercase.length()];
    password += uppercase[dist(gen) % uppercase.length()];
    password += digits[dist(gen) % digits.length()];

    // Заполняем остаток
    for (int i = 3; i < length; i++) {
        password += allChars[dist(gen)];
    }

    // Перемешиваем
    std::shuffle(password.begin(), password.end(), gen);

    return password;
}

int main() {
    setlocale(LC_ALL, "Russian");

    std::cout << "=== Генератор безопасных паролей ===" << std::endl;

    int length = getPasswordLength();
    std::string password = generatePassword(length);

    std::cout << "\nВаш пароль: " << password << std::endl;
    std::cout << "Длина: " << password.length() << " символов" << std::endl;

    std::cout << "\nНажмите Enter для завершения...";
    std::cin.ignore();
    std::cin.get();

    return 0;
}
