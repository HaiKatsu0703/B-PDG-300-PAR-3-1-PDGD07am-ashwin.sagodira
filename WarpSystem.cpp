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

WarpSystem::Core::Core(WarpSystem::QuantumReactor *_coreReactor)
{
    this->_coreReactor = _coreReactor;
}

bool WarpSystem::QuantumReactor::isStable()
{
    if (this->_stability == true)
        return true;
    return false; 
}

WarpSystem::QuantumReactor::QuantumReactor() 
{
    _stability = true;
}

WarpSystem::Core::~Core () {}

WarpSystem::QuantumReactor::~QuantumReactor() {}

void WarpSystem::QuantumReactor::setStability (bool _stability)
{
    if (_stability == true)
        WarpSystem::QuantumReactor::_stability = true;
    else
        WarpSystem::QuantumReactor::_stability = false;
}

WarpSystem::QuantumReactor *WarpSystem::Core::checkReactor()
{
    return _coreReactor;
}