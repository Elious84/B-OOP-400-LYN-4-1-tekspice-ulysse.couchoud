/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** TrueComponent
*/

#include "TrueComponent.hpp"

nts::TrueComponent::TrueComponent()
{
}

nts::TrueComponent::~TrueComponent()
{
}

nts::Tristate nts::TrueComponent::compute(std::size_t pin)
{
    if (pin != 1)
        exit(84);
    return nts::Tristate::True;
}
