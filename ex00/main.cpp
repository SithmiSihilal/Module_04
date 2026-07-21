#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
    std::cout << "===== Correct polymorphism =====" << std::endl;

    const Animal* meta = new Animal();
    const Animal* j = new Dog();
    const Animal* i = new Cat();

    std::cout << std::endl;
    std::cout << j->getType() << std::endl;
    std::cout << i->getType() << std::endl;
    std::cout << meta->getType() << std::endl;

    std::cout << std::endl;
    i->makeSound();
    j->makeSound();
    meta->makeSound();

    delete meta;
    delete j;
    delete i;

    std::cout << std::endl;
    std::cout << "===== Wrong polymorphism =====" << std::endl;

    const WrongAnimal* wrong = new WrongCat();

    std::cout << wrong->getType() << std::endl;
    wrong->makeSound();

    delete wrong;

    std::cout << std::endl;
    std::cout << "===== Extra tests =====" << std::endl;

    Dog dog;
    Cat cat;

    Animal* animals[4];
    animals[0] = new Dog();
    animals[1] = new Cat();
    animals[2] = new Dog();
    animals[3] = new Cat();

    for (int k = 0; k < 4; k++)
    {
        std::cout << animals[k]->getType() << ": ";
        animals[k]->makeSound();
    }

    for (int k = 0; k < 4; k++)
        delete animals[k];

    return 0;
}