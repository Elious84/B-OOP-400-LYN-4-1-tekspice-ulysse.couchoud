/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Component4017
*/

#pragma once
#include "../AComponent.hpp"

namespace nts {
    class Component4017 : public AComponent {
        public:
            Component4017();
            ~Component4017();
            virtual void simulate(std::size_t pin) override;
            virtual nts::Tristate compute(std::size_t pin) override;
        protected:
        private:
            std::size_t _counter;
            nts::Tristate _oldValue;
            bool _firstReset;
    };
};
