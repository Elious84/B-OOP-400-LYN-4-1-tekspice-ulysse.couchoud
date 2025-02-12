/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** AndComponent
*/

#include "AndComponent.hpp"

nts::AndComponent::AndComponent()
{
}

nts::AndComponent::~AndComponent()
{
}

nts::Tristate nts::AndComponent::compute(std::size_t pin)
{
    if (pin != 3)
        exit(84);
    auto pos = _link.find(pin);

    if (pos == _link.end())
        exit(84);
    IComponent *linkedComponent = pos->second.first;
    std::size_t linkedPin = pos->second.second;
    return nts::Tristate::False;
}
