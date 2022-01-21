/*
** EPITECH PROJECT, 2022
** Federation
** File description:
** Federation
*/

#include <iostream>
#include <cstring>
#include <string>
#include "Federation.hpp"
#include "WarpSystem.hpp"
#include "Borg.hpp"

namespace Borg {

    Ship::Ship()
    {
        _side = 3000;
        _maxWarp = 9;
        std::cout << "We are the Borgs. Lower your shields and surrender yourselves unconditionally. Your biological characteristics and technologies will be assimilated .Resistance is futile.";
    }

    void Ship::setupCore(WarpSystem::Core *core)
    {
        this->core = core;
    }

    void Federation::Starfleet::Ship::checkCore() 
    {
    if (this->core->checkReactor()->isStable() == true)
        std::cout << "Everything is in order.\n";
    else
        std::cout << "Critical failure imminent.\n";
    }

    void Federation::Starfleet::Captain::setAge(int age)
    {
        _age = age;
    }

    //Federation::Starfleet::Captain::std::string getName()
    //{
//
    //}
};
