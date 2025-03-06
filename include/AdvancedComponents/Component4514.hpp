/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Component4514
*/

#pragma once
#include "../AComponent.hpp"

namespace nts {
    class Component4514 : public AComponent {
        public:
            Component4514();
            ~Component4514();
            virtual void simulate(std::size_t pin) override;
            virtual nts::Tristate compute(std::size_t pin) override;
        protected:
        private:
            std::size_t _value;
    };
};
