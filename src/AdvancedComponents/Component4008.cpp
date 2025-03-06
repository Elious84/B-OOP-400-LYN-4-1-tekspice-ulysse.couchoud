/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Component4008
*/

#include "../../include/AdvancedComponents/Component4008.hpp"

nts::Component4008::Component4008()
{
    _maxPin = 16;
    _componentName = "4008";
    _carry = nts::Tristate::False;
}

nts::Component4008::~Component4008()
{
}

nts::Tristate nts::Component4008::compute(std::size_t pin)
{
    if (pin > _maxPin)
        throw nts::AComponent::Error("4008 ERROR: The pin is unavailable");

    nts::Tristate pin1, pin2, pin3, ret;

    if (pin == 10) {
        pin1 = this->getLink(7);
        pin2 = this->getLink(6);
        pin3 = this->getLink(9);
    } else if (pin == 11) {
        pin1 = this->getLink(5);
        pin2 = this->getLink(4);
        pin3 = this->getLink(10);
    } else if (pin == 12) {
        pin1 = this->getLink(3);
        pin2 = this->getLink(2);
        pin3 = this->getLink(11);
    } else if (pin == 13) {
        pin1 = this->getLink(1);
        pin2 = this->getLink(15);
        pin3 = this->getLink(12);
    } else if (pin == 14) {
        return this->compute(13);
    } else {
        return nts::Tristate::Undefined;
    }

    if (pin1 == nts::Tristate::Undefined || pin2 == nts::Tristate::Undefined || this->getLink(9))
        return nts::Tristate::Undefined;

    int val1 = (pin1 == nts::Tristate::True) ? 1 : 0;
    int val2 = (pin2 == nts::Tristate::True) ? 1 : 0;
    int val3 = (pin3 == nts::Tristate::True) ? 1 : 0;

    int sumInt = val1 + val2 + val3;

    this->_carry = (sumInt >= 2) ? nts::Tristate::True : nts::Tristate::False;

    ret = (sumInt % 2 == 1) ? nts::Tristate::True : nts::Tristate::False;

    return ret;
}
