/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** OrComponent
*/

#pragma once
#include "../AComponent.hpp"

namespace nts {
    class OrComponent : public AComponent {
        public:
            OrComponent();
            ~OrComponent();
            virtual nts::Tristate compute(std::size_t pin) override;
        protected:
        private:
    };
};