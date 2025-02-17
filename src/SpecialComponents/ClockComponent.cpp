/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** ClockComponent
*/

#include "ClockComponent.hpp"

nts::ClockComponent::ClockComponent()
{
    _maxPin = 1;
    _state = Tristate::Undefined;
    _componentName = "clock";
}

nts::ClockComponent::~ClockComponent()
{
}

nts::Tristate nts::ClockComponent::compute(std::size_t pin)
{
    if (pin != 1)
        throw nts::AComponent::Error("CLOCK ERROR: The pin should be the output");
    return this->_state;
}

void nts::ClockComponent::setStatus(nts::Tristate state)
{
    this->_state = state;
}
