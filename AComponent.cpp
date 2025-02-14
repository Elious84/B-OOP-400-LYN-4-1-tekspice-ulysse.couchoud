/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** AComponent
*/

#include "AComponent.hpp"

nts::AComponent::AComponent()
{
}

nts::AComponent::~AComponent()
{
}

void nts::AComponent::simulate(std::size_t)
{
}

void nts::AComponent::setLink(std::size_t pin, nts::IComponent &other, std::size_t otherPin)
{
    if (_maxPin < pin)
        exit(84);
    _link[pin] = std::make_pair(&other, otherPin);
}

nts::Tristate nts::AComponent::getLink(std::size_t pin) const
{
    auto pos = _link.find(pin);

    if (_maxPin < pin)
        exit(84);
    if (pos == _link.end())
        return Undefined;
    IComponent *linkedComponent = pos->second.first;
    std::size_t linkedPin = pos->second.second;

    return linkedComponent->compute(linkedPin);
}
