/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** LoggerComponent
*/

#include "../../include/ElementaryComponents/LoggerComponent.hpp"

nts::LoggerComponent::LoggerComponent()
{
    _maxPin = 3;
}

nts::LoggerComponent::~LoggerComponent()
{
}

nts::Tristate nts::LoggerComponent::compute(std::size_t pin)
{
    if (pin != 3)
        throw nts::AComponent::Error("AND ERROR: The pin should be the output");

    nts::Tristate pin1 = this->getLink(1);
    nts::Tristate pin2 = this->getLink(2);

    if (pin1 == False && pin2 == False)
        return nts::Tristate::False;
    if (pin1 == True && pin2 == True)
        return nts::Tristate::True;
    if ((pin1 == True && pin2 == Undefined) || (pin2 == True && pin1 == Undefined))
        return nts::Tristate::Undefined;
    if (pin1 == Undefined && pin2 == Undefined)
        return nts::Tristate::Undefined;
    return nts::Tristate::False;
}
