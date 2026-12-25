#include <iostream>

int main() {

    char s[20];
    std::cout << "What's your name" << std::endl;
    std::cin.getline(s, 20);
    std::cout << "Welcome " << s << std::endl;

    char s2[20];
    std::cout << "What is your name???" << std::endl;
    std::cin.getline(s2, 20);
    std::cout << "Welcome back " << s2 << std::endl;

    return 0;
}
