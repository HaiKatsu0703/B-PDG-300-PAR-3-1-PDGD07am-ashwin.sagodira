/*
** EPITECH PROJECT, 2022
** B-PDG-300-PAR-3-1-PDGD07am-ashwin.sagodira [WSL: Ubuntu]
** File description:
** WarpSystem
*/

#ifndef WARPSYSTEM_HPP_
#define WARPSYSTEM_HPP_

#include <string>

namespace WarpSystem {
    class QuantumReactor {
        bool _stability = true;
        public:
            void setStability (bool _stability);
            bool isStable();
            QuantumReactor();
            ~QuantumReactor();
    };
    class Core {
        public:
            Core(WarpSystem::QuantumReactor *_coreReactor);
            ~Core();
            QuantumReactor *checkReactor();
        private:
            QuantumReactor *_coreReactor;
    };
}
#endif