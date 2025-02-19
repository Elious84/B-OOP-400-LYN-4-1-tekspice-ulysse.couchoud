/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Component4071
*/

#pragma once
#include "../AComponent.hpp"

namespace nts {
    class Component4071 : public AComponent {
        public:
            Component4071();
            ~Component4071();
            virtual nts::Tristate compute(std::size_t pin) override;
        protected:
        private:
    };
};
