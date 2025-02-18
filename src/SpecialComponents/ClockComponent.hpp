/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** ClockComponent
*/

#pragma once
#include "../AComponent.hpp"

namespace nts {
    class ClockComponent : public AComponent {
        public:
            ClockComponent();
            ~ClockComponent();
            virtual nts::Tristate compute(std::size_t pin) override;
            virtual void simulate(std::size_t pin) override;
            void setStatus(nts::Tristate statut);
        protected:
        private:
    };
};