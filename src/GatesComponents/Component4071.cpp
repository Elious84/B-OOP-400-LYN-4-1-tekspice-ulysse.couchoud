/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Component4071
*/

#include "../../include/GatesComponents/Component4071.hpp"

nts::Component4071::Component4071()
{
    _maxPin = 14;
    _componentName = "4071";
}

nts::Component4071::~Component4071()
{
}

nts::Tristate nts::Component4071::compute(std::size_t pin)
{
    if (pin > 14)
        throw nts::AComponent::Error("4071 ERROR: The pin is unavailable");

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

    if (pin1 == True || pin2 == True)
        return nts::Tristate::True;
    if (pin1 == False && pin2 == False)
        return nts::Tristate::False;
    return nts::Tristate::Undefined;
}
