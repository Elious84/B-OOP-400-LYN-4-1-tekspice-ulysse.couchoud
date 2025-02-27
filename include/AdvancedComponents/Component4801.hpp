/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Component4801
*/

#pragma once
#include "../AComponent.hpp"

namespace nts {
    class Component4801 : public AComponent {
        public:
            Component4801();
            ~Component4801();
            virtual nts::Tristate compute(std::size_t pin) override;
        protected:
        private:
    };
};
