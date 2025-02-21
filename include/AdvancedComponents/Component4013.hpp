/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Component4013
*/

#pragma once
#include "../AComponent.hpp"

namespace nts {
    class Component4013 : public AComponent {
        public:
            Component4013();
            ~Component4013();
            virtual nts::Tristate compute(std::size_t pin) override;
        protected:
        private:
    };
};
