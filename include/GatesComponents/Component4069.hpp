/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Component4069
*/

#pragma once
#include "../AComponent.hpp"

namespace nts {
    class Component4069 : public AComponent {
        public:
            Component4069();
            ~Component4069();
            virtual nts::Tristate compute(std::size_t pin) override;
        protected:
        private:
    };
};
