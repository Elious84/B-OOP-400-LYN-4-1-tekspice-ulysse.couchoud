/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** FalseComponent
*/

#include "../../include/SpecialComponents/FalseComponent.hpp"

nts::FalseComponent::FalseComponent()
{
    _maxPin = 1;
    _componentName = "false";
}

nts::FalseComponent::~FalseComponent()
{
}

nts::Tristate nts::FalseComponent::compute(std::size_t pin)
{
    if (pin != 1)
        throw nts::AComponent::Error("FALSE ERROR: The pin should be the output");
    return nts::Tristate::False;
}
