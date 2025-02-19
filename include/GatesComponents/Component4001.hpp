/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Component4001
*/

#pragma once
#include "../AComponent.hpp"

namespace nts {
    class Component4001 : public AComponent {
        public:
            Component4001();
            ~Component4001();
            virtual nts::Tristate compute(std::size_t pin) override;
        protected:
        private:
    };
};
