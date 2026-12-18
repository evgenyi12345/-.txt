// ДЗ Подсчет слов.txt.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <vector>
#include <algorithm>
#include <map>

bool isValidAnswer(const std::string conclusion) {
    return (conclusion == "yes" || conclusion == "no");
}

int main()
{
    setlocale(LC_ALL, "RU");
    std::cout << " ======= Программа начала работу! =======\n";

    std::string conclusion;
    std::string word;

    std::vector<std::string>words;

    
       

        while (true) {
            std::cout << "\n Введите слово: ";
            std::cin >> word;
            words.push_back(word);
            std::cout << "\n Продолжить ввод (yes/no)?: ";
            std::cin >> conclusion;

            if (isValidAnswer(conclusion)) {
                break;
            }
            std::cout << "\n Неверный ввод! Введите 'yes' или 'no' ";
        }

    while (conclusion == "yes");

    std::cout << "\n Список слов: ";
    for (const auto& n : words) {
        std::cout << "'" << n << "' ";
    }

    std::map<std::string, int>wordss{};

    for (const auto& n : words) {
        ++wordss[n];
    }

    std::cout << "\n Частота слов: \n";
    for (const auto& pair : wordss) {
        std::cout << "'" << pair.first << "' - " << pair.second << "\n";
    }


    std::cout << "\n" << "\n ======= Программа закончила работу! =======";
}
