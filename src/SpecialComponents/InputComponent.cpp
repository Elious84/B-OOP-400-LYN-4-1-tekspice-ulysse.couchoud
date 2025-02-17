/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** InputComponent
*/

#include "InputComponent.hpp"

nts::InputComponent::InputComponent()
{
    _maxPin = 1;
    _state = Tristate::Undefined;
    _componentName = "input";
}

nts::InputComponent::~InputComponent()
{
}

nts::Tristate nts::InputComponent::compute(std::size_t pin)
{
    if (pin != 1)
        throw nts::AComponent::Error("TRUE ERROR: The pin should be the output");
    return this->_state;
}

void nts::InputComponent::setStatus(nts::Tristate statut)
{
    this->_state = statut;
}