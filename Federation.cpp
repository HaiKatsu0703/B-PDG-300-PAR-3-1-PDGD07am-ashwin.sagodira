/*
** EPITECH PROJECT, 2022
** Federation
** File description:
** Federation
*/

#include <iostream>
#include <string>
#include "Federation.hpp"
#include "WarpSystem.hpp"
#include "Borg.hpp"

Federation::Starfleet::Ship::~Ship() {}
Federation::Ship::~Ship() {}

Federation::Starfleet::Ship::Ship (int length, int width, std::string name, short max)
{
    this->_length = length;
    this->_width = width;
    this->_name = name;
    this->_maxWarp = max;

    std::cout << "The ship USS " << this->_name << " has been finished.\n";
    std::cout << "It is " << this->_length << " m in length and " << this->_width << " m in width.\n";
    std::cout << "It can go to Warp " << max << "!\n";
}

Federation::Ship::Ship (int length, int width, std::string name)
{
    this->_length = length;
    this->_width = width;
    this->_name = name;
    std::cout << "The independent ship " << this->_name << " just finished its construction.\n";
    std::cout << "It is " << this->_length << " m in length and " << this->_width << " m in width.\n";
}

void Federation::Starfleet::Ship::setupCore(WarpSystem::Core *core)
{
    this->core = core;
    std::cout << "USS " << this->_name << ": The core is set.\n";
}

void Federation::Ship::setupCore(WarpSystem::Core *core)
{
    this->core = core;
    std::cout << this->_name << ": The core is set.\n";
}

void Federation::Starfleet::Ship::checkCore()
{
    if (this->core->checkReactor()->isStable() == true)
        std::cout << "USS " << this->_name << ": The core is stable at the time.\n";
    else
        std::cout << "USS " << this->_name << ": The core is unstable at the time.\n";
}

void Federation::Ship::checkCore()
{
    if (this->core->checkReactor()->isStable() == true)
        std::cout << this->_name << ": The core is stable at the time.\n";
    else
        std::cout << this->_name << ": The core is unstable at the time.\n";
}

void Federation::Starfleet::Ship::promote (Captain *captain)
{
    this->cap = captain;
    std::cout << this->cap->getName() << ": I'm glad to be the captain of the USS " << this->_name << ".\n";
}

void Federation::Starfleet::Captain::setAge(int age)
{
    _age = age;
}

std::string Federation::Starfleet::Captain::getName()
{
    return this->_name;
}

int Federation::Starfleet::Captain::getAge()
{
    return this->_age;
}

Federation::Starfleet::Captain::Captain(std::string name)
{
    this->_name = name;
}

Federation::Starfleet::Captain::~Captain() {};

Federation::Starfleet::Ensign::Ensign(std::string name)
{
    this->_name = name;
    std::cout << "Ensign " << this->_name << ", awaiting orders.\n";
}

Federation::Starfleet::Ensign::~Ensign() {};