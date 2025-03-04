/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** IComponent
*/

#pragma once
#include "../include/Include.hpp"

namespace nts {
    enum Tristate {
        Undefined = (-true),
        True = true,
        False = false
    };
    class IComponent {
        public:
            virtual ~IComponent() = default;
            virtual void simulate(std::size_t tick) = 0;
            virtual nts::Tristate compute(std::size_t pin) = 0;
            virtual void setLink(std::size_t pin, nts::IComponent &other, std::size_t otherPin) = 0;
            virtual Tristate getLink(std::size_t pin) const = 0;
            virtual void setLinkOther(std::size_t pin, nts::IComponent &other, std::size_t otherPin) = 0;
            virtual std::size_t getMaxPin() const = 0;
            virtual std::string getComponentName() const = 0;
            virtual void setStatus(nts::Tristate statut) = 0;
        protected:
        private:
    };
};
