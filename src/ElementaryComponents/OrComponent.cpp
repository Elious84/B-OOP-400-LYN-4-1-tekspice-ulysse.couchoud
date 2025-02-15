/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** OrComponent
*/

#include "OrComponent.hpp"

nts::OrComponent::OrComponent()
{
    _maxPin = 3;
}

nts::OrComponent::~OrComponent()
{
}

nts::Tristate nts::OrComponent::compute(std::size_t pin)
{
    if (pin != 3)
        throw nts::AComponent::Error("OR ERROR: The pin should be the output");

    nts::Tristate pin1 = this->getLink(1);
    nts::Tristate pin2 = this->getLink(1);

    if (pin1 == True || pin2 == True)
        return nts::Tristate::True;
    if ((pin1 == Undefined && pin2 == True) || (pin2 == Undefined && pin1 == True))
        return nts::Tristate::True;
    if (pin1 == False && pin2 == False)
        return nts::Tristate::False;
    return nts::Tristate::Undefined;
}
