/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** NotComponent
*/

#include "../../include/ElementaryComponents/NotComponent.hpp"

nts::NotComponent::NotComponent()
{
    _maxPin = 2;
}

nts::NotComponent::~NotComponent()
{
}

nts::Tristate nts::NotComponent::compute(std::size_t pin)
{
    if (pin != 2)
        throw nts::AComponent::Error("NOT ERROR: The pin should be the output");

    nts::Tristate pin1 = this->getLink(1);

    if (pin1 == False)
        return nts::Tristate::True;
    if (pin1 == True)
        return nts::Tristate::False;
    return nts::Tristate::Undefined;
}
