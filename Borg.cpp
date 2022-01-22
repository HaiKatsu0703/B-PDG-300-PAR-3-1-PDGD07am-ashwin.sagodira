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
        _side = 300;
        _maxWarp = 9;
        std::cout << "We are the Borgs. Lower your shields and surrender yourselves unconditionally.\n";
        std::cout << "Your biological characteristics and technologies will be assimilated.\n";
        std::cout << "Resistance is futile.\n";
    }

    Ship::~Ship() {};

    void Ship::setupCore(WarpSystem::Core *core)
    {
        this->core = core;
    }

    void Ship::checkCore() 
    {
    if (this->core->checkReactor()->isStable() == true)
        std::cout << "Everything is in order.\n";
    else
        std::cout << "Critical failure imminent.\n";
    }
};
