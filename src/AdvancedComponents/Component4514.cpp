/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Component4514
*/

#include "../../include/AdvancedComponents/Component4514.hpp"

nts::Component4514::Component4514()
{
    _maxPin = 24;
    _componentName = "4514";
}

nts::Component4514::~Component4514()
{
}

nts::Tristate nts::Component4514::compute(std::size_t pin)
{
    if (pin > _maxPin)
        throw nts::AComponent::Error("4514 ERROR: The pin is unavailable");

    nts::Tristate pin1, pin2, pin3, pin4, strobe, inhibit;
    std::size_t value = 0;

    pin1 = this->getLink(2);
    pin2 = this->getLink(3);
    pin3 = this->getLink(21);
    pin4 = this->getLink(22);
    strobe = this->getLink(1);
    inhibit = this->getLink(23);

    if (pin1 == nts::Tristate::Undefined || pin2 == nts::Tristate::Undefined ||
        pin3 == nts::Tristate::Undefined || pin4 == nts::Tristate::Undefined ||
        strobe == nts::Tristate::Undefined || inhibit == nts::Tristate::Undefined)
        return nts::Tristate::Undefined;

    if (strobe == nts::Tristate::False || inhibit == nts::Tristate::True)
        return nts::Tristate::False;

    if (pin1 == True)
        value += 1;
    if (pin2 == True)
        value += 2;
    if (pin3 == True)
        value += 4;
    if (pin4 == True)
        value += 8;

    if (pin == 11 && value == 0)
        return nts::Tristate::False;
    else if (pin == 9 && value == 1)
        return nts::Tristate::False;
    else if (pin == 10 && value == 2)
        return nts::Tristate::False;
    else if (pin == 8 && value == 3)
        return nts::Tristate::False;
    else if (pin == 7 && value == 4)
        return nts::Tristate::False;
    else if (pin == 6 && value == 5)
        return nts::Tristate::False;
    else if (pin == 5 && value == 6)
        return nts::Tristate::False;
    else if (pin == 4 && value == 7)
        return nts::Tristate::False;
    else if (pin == 18 && value == 8)
        return nts::Tristate::False;
    else if (pin == 17 && value == 9)
        return nts::Tristate::False;
    else if (pin == 20 && value == 10)
        return nts::Tristate::False;
    else if (pin == 19 && value == 11)
        return nts::Tristate::False;
    else if (pin == 14 && value == 12)
        return nts::Tristate::False;
    else if (pin == 13 && value == 13)
        return nts::Tristate::False;
    else if (pin == 16 && value == 14)
        return nts::Tristate::False;
    else if (pin == 15 && value == 15)
        return nts::Tristate::False;
    else
        return nts::Tristate::True;
}
