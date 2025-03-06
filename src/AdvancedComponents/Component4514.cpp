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
    _value = 0;
}

nts::Component4514::~Component4514()
{
}

void nts::Component4514::simulate(std::size_t)
{
    nts::Tristate pin1, pin2, pin3, pin4, strobe, inhibit;

    pin1 = this->getLink(2);
    pin2 = this->getLink(3);
    pin3 = this->getLink(21);
    pin4 = this->getLink(22);
    strobe = this->getLink(1);
    inhibit = this->getLink(23);

    if (strobe == nts::Tristate::True)
        return;

    _value = 0;

    if (pin1 == True)
        _value += 1;
    if (pin2 == True)
        _value += 2;
    if (pin3 == True)
        _value += 4;
    if (pin4 == True)
        _value += 8;
}

nts::Tristate nts::Component4514::compute(std::size_t pin)
{
    if (pin > _maxPin)
        throw nts::AComponent::Error("4514 ERROR: The pin is unavailable");

    nts::Tristate pin1, pin2, pin3, pin4, strobe, inhibit;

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

    if (inhibit == nts::Tristate::True)
        return nts::Tristate::False;

    if (pin == 11 && _value == 0)
        return nts::Tristate::True;
    else if (pin == 9 && _value == 1)
        return nts::Tristate::True;
    else if (pin == 10 && _value == 2)
        return nts::Tristate::True;
    else if (pin == 8 && _value == 3)
        return nts::Tristate::True;
    else if (pin == 7 && _value == 4)
        return nts::Tristate::True;
    else if (pin == 6 && _value == 5)
        return nts::Tristate::True;
    else if (pin == 5 && _value == 6)
        return nts::Tristate::True;
    else if (pin == 4 && _value == 7)
        return nts::Tristate::True;
    else if (pin == 18 && _value == 8)
        return nts::Tristate::True;
    else if (pin == 17 && _value == 9)
        return nts::Tristate::True;
    else if (pin == 20 && _value == 10)
        return nts::Tristate::True;
    else if (pin == 19 && _value == 11)
        return nts::Tristate::True;
    else if (pin == 14 && _value == 12)
        return nts::Tristate::True;
    else if (pin == 13 && _value == 13)
        return nts::Tristate::True;
    else if (pin == 16 && _value == 14)
        return nts::Tristate::True;
    else if (pin == 15 && _value == 15)
        return nts::Tristate::True;
    else
        return nts::Tristate::False;
}
