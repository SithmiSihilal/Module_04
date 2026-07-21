#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"


int main()
{

    std::cout << "\n===== BASIC TEST =====\n" << std::endl;

    const Animal* dog = new Dog();
    const Animal* cat = new Cat();

    dog->makeSound();
    cat->makeSound();

    delete dog;
    delete cat;

    std::cout << "\n===== ARRAY TEST =====\n" << std::endl;

    Animal* animals[10];

    for(int i = 0; i < 5; i++)
        animals[i] = new Dog();

    for(int i = 5; i < 10; i++)
        animals[i] = new Cat();

    for(int i = 0; i < 10; i++)
    {
        animals[i]->makeSound();
    }

    for(int i = 0; i < 10; i++)
    {
        delete animals[i];
    }

    std::cout << "\n===== DEEP COPY TEST =====\n" << std::endl;

    Dog dog1;
    dog1.getBrain()->setIdea(0,"I want food");

    Dog dog2 = dog1;

    dog2.getBrain()->setIdea(0,"I want to sleep");

    std::cout 
    << "Dog1 idea: "
    << dog1.getBrain()->getIdea(0)
    << std::endl;

    std::cout 
    << "Dog2 idea: "
    << dog2.getBrain()->getIdea(0)
    << std::endl;

    return 0;
}