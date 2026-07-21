#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"


int main()
{
    std::cout << "===== BASIC TEST =====" << std::endl;

    const Animal* dog = new Dog();
    const Animal* cat = new Cat();

    std::cout << dog->getType() << std::endl;
    std::cout << cat->getType() << std::endl;

    dog->makeSound();
    cat->makeSound();

    delete dog;
    delete cat;

    std::cout << "\n===== ARRAY TEST =====" << std::endl;

    Animal* animals[10];

    for(int i = 0; i < 5; i++)
        animals[i] = new Dog();

    for(int i = 5; i < 10; i++)
        animals[i] = new Cat();

    for(int i = 0; i < 10; i++)
        animals[i]->makeSound();

    for(int i = 0; i < 10; i++)
        delete animals[i];

    std::cout << "\n===== COPY TEST =====" << std::endl;

    Dog dog1;

    dog1.getBrain()->setIdea(0, "Eat");

    Dog dog2(dog1);

    dog2.getBrain()->setIdea(0, "Sleep");

    std::cout 
        << dog1.getBrain()->getIdea(0)
        << std::endl;
    std::cout
        << dog2.getBrain()->getIdea(0)
        << std::endl;
    return 0;
}