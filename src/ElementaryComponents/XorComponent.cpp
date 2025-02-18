/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** XorComponent
*/

#include "../../include/ElementaryComponents/XorComponent.hpp"

nts::XorComponent::XorComponent()
{
    _maxPin = 3;
}

nts::XorComponent::~XorComponent()
{
}

nts::Tristate nts::XorComponent::compute(std::size_t pin)
{
    if (pin != 3)
        throw nts::AComponent::Error("XOR ERROR: The pin should be the output");

    nts::Tristate pin1 = this->getLink(1);
    nts::Tristate pin2 = this->getLink(2);

    if ((pin1 == True && pin2 == False) || (pin1 == False && pin2 == True)){
        return nts::Tristate::True;
    }
    if ((pin1 == False && pin2 == False) || (pin1 == True && pin2 == True)){
        return nts::Tristate::False;
    }
    return nts::Tristate::Undefined;
}
