#include "Dog.hpp"

Dog::Dog()
{
    std::cout << "Dog constructor called" << std::endl;

    type = "Dog";

    brain = new Brain();
}

Dog::Dog(const Dog& other)
{
    std::cout << "Dog copy constructor called" << std::endl;

    type = "Dog";

    brain = new Brain(*other.brain);
}

Dog& Dog::operator=(const Dog& other)
{
    std::cout << "Dog assignment operator called" << std::endl;


    if(this != &other)
    {
        type = other.type;

        delete brain;

        brain = new Brain(*other.brain);
    }

    return *this;
}

Dog::~Dog()
{
    std::cout << "Dog destructor called" << std::endl;

    delete brain;
}

void Dog::makeSound() const
{
    std::cout << "Woof! Woof!" << std::endl;
}

Brain* Dog::getBrain() const
{
    return brain;
}