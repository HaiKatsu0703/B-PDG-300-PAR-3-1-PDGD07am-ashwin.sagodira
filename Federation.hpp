/*
** EPITECH PROJECT, 2022
** B-PDG-300-PAR-3-1-PDGD07am-ashwin.sagodira [WSL: Ubuntu]
** File description:
** Federation
*/

#ifndef FEDERATION_HPP_
#define FEDERATION_HPP_

#include "Federation.hpp"
#include "WarpSystem.hpp"

namespace Federation {
    class Ship {
        private:
            int _length;
            int _width;
            short _maxWarp = 1;
            std::string _name;
            WarpSystem::Core *core;
        public:
            Ship (int length, int width, std::string name);
            void setupCore(WarpSystem::Core *core);
            void checkCore();
            ~Ship();
    };
    namespace Starfleet {
        class Ship {
            int _length;
            int _width;
            std::string _name;
            WarpSystem::Core *core;
            short _maxWarp;
            public:
                Ship (int length, int width, std::string name, short maxWarp);
                void setupCore(WarpSystem::Core *core);
                void checkCore();
                ~Ship();
        };
        class Captain {
            private:
                std::string _name;
                int _age;
            public: 
                std::string getName();
                int getAge();
                void setAge(int age);
        };
    }
}

#endif
