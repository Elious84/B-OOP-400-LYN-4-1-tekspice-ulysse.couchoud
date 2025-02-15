/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** FalseComponent
*/

#pragma once
#include "../AComponent.hpp"

namespace nts {
    class FalseComponent : public AComponent {
        public:
            FalseComponent();
            ~FalseComponent();
            virtual nts::Tristate compute(std::size_t pin) override;
        protected:
        private:
    };
};