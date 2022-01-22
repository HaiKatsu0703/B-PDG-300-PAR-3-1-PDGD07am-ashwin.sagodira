/*
** EPITECH PROJECT, 2022
** B-PDG-300-PAR-3-1-PDGD07am-ashwin.sagodira [WSL: Ubuntu]
** File description:
** Borg
*/

#ifndef BORG_HPP_
#define BORG_HPP_

#include <string>

#include "WarpSystem.hpp"

namespace Borg {
    class Ship {
        private:
            int _side;
            short _maxWarp;
            WarpSystem::Core *core;
        public:
            Ship();
            ~Ship();
            void setupCore(WarpSystem::Core *core);
            void checkCore();
    };
}

#endif
