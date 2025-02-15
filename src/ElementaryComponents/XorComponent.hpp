/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** OrComponent
*/

#pragma once
#include "../AComponent.hpp"

namespace nts {
    class XorComponent : public AComponent {
        public:
            XorComponent();
            ~XorComponent();
            virtual nts::Tristate compute(std::size_t pin) override;
        protected:
        private:
    };
};