/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Component4011
*/

#pragma once
#include "../AComponent.hpp"

namespace nts {
    class Component4011 : public AComponent {
        public:
            Component4011();
            ~Component4011();
            virtual nts::Tristate compute(std::size_t pin) override;
        protected:
        private:
    };
};
