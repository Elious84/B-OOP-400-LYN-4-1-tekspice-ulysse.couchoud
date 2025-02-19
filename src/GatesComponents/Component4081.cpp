/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Component4081
*/

#include "../../include/GatesComponents/Component4081.hpp"

nts::Component4081::Component4081()
{
    _maxPin = 14;
    _componentName = "4081";
}

nts::Component4081::~Component4081()
{
}

void nts::Component4081::simulate(std::size_t)
{
    compute(3);
    compute(4);
    compute(10);
    compute(11);
}

nts::Tristate nts::Component4081::compute(std::size_t pin)
{
    if (pin >= 14)
        throw nts::AComponent::Error("AND ERROR: The pin is unavailable");

    nts::Tristate pin1, pin2;
    if (pin == 3) {
        pin1 = this->getLink(1);
        pin2 = this->getLink(2);
    } else if (pin == 4) {
        pin1 = this->getLink(5);
        pin2 = this->getLink(6);
    } else if (pin == 10) {
        pin1 = this->getLink(8);
        pin2 = this->getLink(9);
    } else if (pin == 11) {
        pin1 = this->getLink(12);
        pin2 = this->getLink(13);
    } else {
        return nts::Tristate::Undefined;
    }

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
