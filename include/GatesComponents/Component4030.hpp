/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Component4030
*/

#pragma once
#include "../AComponent.hpp"

namespace nts {
    class Component4030 : public AComponent {
        public:
            Component4030();
            ~Component4030();
            virtual nts::Tristate compute(std::size_t pin) override;
        protected:
        private:
    };
};
