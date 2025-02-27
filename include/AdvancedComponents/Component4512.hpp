/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Component4512
*/

#pragma once
#include "../AComponent.hpp"

namespace nts {
    class Component4512 : public AComponent {
        public:
            Component4512();
            ~Component4512();
            virtual nts::Tristate compute(std::size_t pin) override;
        protected:
        private:
    };
};
