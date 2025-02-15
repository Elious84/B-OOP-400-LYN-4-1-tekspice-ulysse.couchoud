/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** OutputComponent
*/

#pragma once
#include "../AComponent.hpp"

namespace nts {
    class OutputComponent : public AComponent {
        public:
            OutputComponent();
            ~OutputComponent();
            virtual nts::Tristate compute(std::size_t pin) override;
            void setStatus(nts::Tristate statut);
        protected:
        private:
            Tristate _state;
    };
};