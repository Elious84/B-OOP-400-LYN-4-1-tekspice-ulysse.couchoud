/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Component4069
*/

#include "../../include/GatesComponents/Component4069.hpp"

nts::Component4069::Component4069()
{
    _maxPin = 14;
    _componentName = "4069";
}

nts::Component4069::~Component4069()
{
}

nts::Tristate nts::Component4069::compute(std::size_t pin)
{
    if (pin > 14)
        throw nts::AComponent::Error("4069 ERROR: The pin is unavailable");

    nts::Tristate pin1;
    if (pin == 2) {
        pin1 = this->getLink(1);
    } else if (pin == 4) {
        pin1 = this->getLink(3);
    } else if (pin == 6) {
        pin1 = this->getLink(5);
    } else if (pin == 8) {
        pin1 = this->getLink(9);
    } else if (pin == 10){
        pin1 = this->getLink(11);
    } else if (pin == 12) {
        pin1 = this->getLink(13);
    } else {
        return nts::Tristate::Undefined;
    }

    if (pin1 == False)
        return nts::Tristate::True;
    if (pin1 == True)
        return nts::Tristate::False;
    return nts::Tristate::Undefined;
}
