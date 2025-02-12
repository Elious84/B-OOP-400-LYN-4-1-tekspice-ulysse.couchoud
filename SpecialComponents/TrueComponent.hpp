/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** TrueComponent
*/

#pragma once
#include "../AComponent.hpp"

namespace nts {
    class TrueComponent : public AComponent {
        public:
            TrueComponent();
            ~TrueComponent();
            virtual nts::Tristate compute(std::size_t pin) override;
        protected:
        private:
    };
};