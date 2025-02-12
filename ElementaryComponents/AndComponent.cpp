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
