/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Component4008
*/

#pragma once
#include "../AComponent.hpp"

namespace nts {
    class Component4008 : public AComponent {
        public:
            Component4008();
            ~Component4008();
            virtual nts::Tristate compute(std::size_t pin) override;
        protected:
        private:
            nts::Tristate _carry;
    };
};
