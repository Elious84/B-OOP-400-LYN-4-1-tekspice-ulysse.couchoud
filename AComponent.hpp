/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** AComponent
*/

#pragma once
#include "IComponent.hpp"
#include <string>
#include <map>
#include <utility>

namespace nts {
    class AComponent : public nts::IComponent {
        public:
            AComponent();
            ~AComponent();
            void simulate(std::size_t tick);
            virtual nts::Tristate compute(std::size_t pin) = 0;
            void setLink(std::size_t pin, nts::IComponent &other, std::size_t otherPin); 
            Tristate getLink(std::size_t pin) const;
        protected:
            std::size_t _pin;
            std::map<std::size_t, std::pair<IComponent *, std::size_t>> _link;
            std::size_t _maxPin;
    };
};
