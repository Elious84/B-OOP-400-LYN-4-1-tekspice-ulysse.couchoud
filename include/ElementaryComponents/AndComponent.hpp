/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** AndComponent
*/

#pragma once
#include "../AComponent.hpp"

namespace nts {
    class AndComponent : public AComponent {
        public:
            AndComponent();
            ~AndComponent();
            virtual nts::Tristate compute(std::size_t pin) override;
        protected:
        private:
    };
};