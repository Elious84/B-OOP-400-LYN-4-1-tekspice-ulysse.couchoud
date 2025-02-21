/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Component4013
*/

#include "../../include/AdvancedComponents/Component4013.hpp"

nts::Component4013::Component4013()
{
    _maxPin = 13;
    _componentName = "4013";
}

nts::Component4013::~Component4013()
{
}

nts::Tristate nts::Component4013::compute(std::size_t pin)
{
    if (pin > _maxPin)
        throw nts::AComponent::Error("4013 ERROR: The pin is unavailable");

    nts::Tristate data, set, reset;

    if (pin == 1 || pin == 2) {
        data = this->getLink(5);
        set = this->getLink(6);
        reset = this->getLink(4);
    } else if (pin == 13 || pin == 12) {
        data = this->getLink(9);
        set = this->getLink(8);
        reset = this->getLink(10);
    } else {
        return nts::Tristate::Undefined;
    }

    // if (data == Undefined || set == Undefined || reset == Undefined)
    //     return nts::Tristate::Undefined;

    if (data == False && reset == False && set == False)
        return (pin == 1 || pin == 13) ? nts::Tristate::False : nts::Tristate::True;
    if (data == True && reset == False && set == False)
        return (pin == 1 || pin == 13) ? nts::Tristate::True : nts::Tristate::False;
    if (reset == False && set == False)
        return (pin == 1 || pin == 13) ? compute(1) : compute(2);
    if (reset == True && set == False)
        return (pin == 1 || pin == 13) ? nts::Tristate::False : nts::Tristate::True;
    if (reset == False && set == True)
        return (pin == 1 || pin == 13) ? nts::Tristate::True : nts::Tristate::False;
    if (reset == True && set == True)
        return nts::Tristate::True;
    return nts::Tristate::Undefined;
}
