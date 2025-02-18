/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Component4081
*/

#pragma once
#include "../AComponent.hpp"

namespace nts {
    class Component4081 : public AComponent {
        public:
            Component4081();
            ~Component4081();
            virtual void simulate(std::size_t pin) override;
            virtual nts::Tristate compute(std::size_t pin) override;
        protected:
        private:
            std::map<std::size_t, nts::Tristate> _outputs;
    };
};
