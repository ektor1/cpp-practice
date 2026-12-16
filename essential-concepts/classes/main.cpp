#include <format>
#include <iostream>
#include <string>

class Person {
    // variables in a class are private by default. Set them to public access needed
    public:
        int age = 0;
        std::string name = "NA";

        int getBirthYear () {
            return 2026 - age;
        }
};

int main() {
    Person user1;
    user1.age = 28;
    user1.name = "Ektor";

    std::cout << user1.name << "'s " << "age is " << user1.age << std::endl;
    std::cout << user1.getBirthYear() << std::endl;
    std::cout << std::format("checking if {} format works", "foo") << std::endl;

    // initialise a Person pointer object p and point it to the address of user2
    Person user2;
    Person* p = &user2; // initialise pointer in stack 
    p->age = 60; // access object's variable and functions with arrow
    std::cout << p->getBirthYear() << std::endl;

    Person* p_heap = new Person; // initialise pointer in heap
    p_heap->age = 18;

    return 0;
}
