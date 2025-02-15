/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** InputComponent
*/

#pragma once
#include "../AComponent.hpp"

namespace nts {
    class InputComponent : public AComponent {
        public:
            InputComponent();
            ~InputComponent();
            virtual nts::Tristate compute(std::size_t pin) override;
            void setStatus(nts::Tristate statut);
        protected:
        private:
            Tristate _state;
    };
};