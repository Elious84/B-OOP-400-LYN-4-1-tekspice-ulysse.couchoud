/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** TrueComponent
*/

#include "../../include/SpecialComponents/TrueComponent.hpp"

nts::TrueComponent::TrueComponent()
{
    _maxPin = 1;
    _componentName = "true";
}

nts::TrueComponent::~TrueComponent()
{
}

nts::Tristate nts::TrueComponent::compute(std::size_t pin)
{
    if (pin != 1)
        throw nts::AComponent::Error("TRUE ERROR: The pin should be the output");
    return nts::Tristate::True;
}
