/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Component4512
*/

#include "../../include/AdvancedComponents/Component4512.hpp"

nts::Component4512::Component4512()
{
    _maxPin = 15;
    _componentName = "4512";
}

nts::Component4512::~Component4512()
{
}

nts::Tristate nts::Component4512::compute(std::size_t pin)
{
    if (pin > _maxPin)
        throw nts::AComponent::Error("4514 ERROR: The pin is unavailable");

    nts::Tristate pin1, pin2, pin3, enable, inhibit;
    std::size_t value = 0;

    pin1 = this->getLink(11);
    pin2 = this->getLink(12);
    pin3 = this->getLink(13);
    enable = this->getLink(15);
    inhibit = this->getLink(10);

    if (pin1 == nts::Tristate::Undefined || pin2 == nts::Tristate::Undefined ||
        pin3 == nts::Tristate::Undefined || enable == nts::Tristate::Undefined ||
        inhibit == nts::Tristate::Undefined)
        return nts::Tristate::Undefined;

    if (enable == nts::Tristate::False)
        return nts::Tristate::False;

    if (inhibit == nts::Tristate::True)
        return nts::Tristate::False;

    value = (pin1 == nts::Tristate::True ? 1 : 0) +
        (pin2 == nts::Tristate::True ? 2 : 0) +
        (pin3 == nts::Tristate::True ? 4 : 0);

    std::map<std::size_t, nts::Tristate>tableVerity = {
        {0, getLink(1)}, {1, getLink(2)}, {2,  getLink(3)},
        {3,  getLink(4)}, {4,  getLink(5)}, {5,  getLink(6)},
        {6,  getLink(7)}, {7,  getLink(9)}
    };
    auto it = tableVerity.find(value);
    if (it != tableVerity.end()) {
        return it->second;
    }
    return nts::Tristate::False;
}
