#include <iostream>

class forbidenLengthException : public std::exception {
public:    
    const char* what() const noexcept override {
        return "Вы ввели слово запретной длины! До свидания";
    }
};

void checkWordLength(std::string& word, int forbiden_length) {
    if (word.length() == forbiden_length) {
        throw forbidenLengthException();
    } else {
        std::cout << "Длина слова: " << word << " равна " << word.length() << std::endl;
    }
}

int main() {
    std::string word;
    int forbiden_length{3};

    while (word.length() != forbiden_length)
    {
         std::cout << "Введите слово: ";
    std::cin >> word;
    try {
        checkWordLength(word, forbiden_length);
    } 
    catch (const forbidenLengthException& e) {
        std::cerr << e.what() << std::endl;
    } 
    catch (const std::exception& e) {
        std::cerr << "Произошла ошибка: " << e.what() << std::endl;
    } 
    catch (...) {
        std::cerr << "Произошла неизвестная ошибка!" << std::endl;
    }
    }
   

    return 0;
}
