/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** NotComponent
*/

#pragma once
#include "../AComponent.hpp"

namespace nts {
    class NotComponent : public AComponent {
        public:
            NotComponent();
            ~NotComponent();
            virtual nts::Tristate compute(std::size_t pin) override;
        protected:
        private:
    };
};