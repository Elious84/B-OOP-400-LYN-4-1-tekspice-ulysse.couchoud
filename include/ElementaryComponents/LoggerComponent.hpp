/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** LoggerComponent
*/

#pragma once
#include "../AComponent.hpp"

namespace nts {
    class LoggerComponent : public AComponent {
        public:
        LoggerComponent();
            ~LoggerComponent();
            virtual nts::Tristate compute(std::size_t pin) override;
        protected:
        private:
    };
};