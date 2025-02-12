/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** AComponent
*/

#pragma once
#include "IComponent.hpp"

namespace nts {
    class AComponent : public nts::IComponent {
        public:
            AComponent();
            ~AComponent();
            void simulate(std::size_t tick);
            void setLink(std::size_t pin, nts::IComponent &other, std::size_t otherPin); 
            IComponent *getLink(std::size_t pin) const;
        protected:
            std::size_t pin;
            IComponent *link;
    };
};
