/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Component4040
*/

#pragma once
#include "../AComponent.hpp"

namespace nts {
    class Component4040 : public AComponent {
        public:
            Component4040();
            ~Component4040();
            virtual void simulate(std::size_t pin) override;
            virtual nts::Tristate compute(std::size_t pin) override;
        protected:
        private:
            std::size_t _counter;
            bool _firstReset;
    };
};
