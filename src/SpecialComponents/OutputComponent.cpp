/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** OutputComponent
*/

#include "OutputComponent.hpp"

nts::OutputComponent::OutputComponent()
{
    _maxPin = 1;
    _state = Tristate::Undefined;
    _componentName = "output";
}

nts::OutputComponent::~OutputComponent()
{
}

nts::Tristate nts::OutputComponent::compute(std::size_t pin)
{
    if (pin != 1)
        throw nts::AComponent::Error("TRUE ERROR: The pin should be the output");
    return this->_state;
}

void nts::OutputComponent::setStatus(nts::Tristate statut)
{
    this->_state = statut;
}