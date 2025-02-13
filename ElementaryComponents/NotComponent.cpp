/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** NotComponent
*/

#include "NotComponent.hpp"

nts::NotComponent::NotComponent()
{
}

nts::NotComponent::~NotComponent()
{
}

nts::Tristate nts::NotComponent::compute(std::size_t pin)
{
    if (pin != 2)
        exit(84);

    nts::Tristate pin1 = this->getLink(1);

    if (pin1 == False)
        return nts::Tristate::True;
    return nts::Tristate::False;
}
